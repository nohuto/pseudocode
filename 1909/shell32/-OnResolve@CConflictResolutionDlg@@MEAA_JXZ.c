/*
 * XREFs of ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803FADA0
 * Callers:
 *     ?s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z @ 0x1803FCC90 (-s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x1803FA0E8 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1803FB5B4 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z @ 0x1804F54D4 (-CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x1804F5574 (-GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z.c)
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x1804F5778 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnResolve(CConflictResolutionDlg *this)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  int (*v4)(__int64, unsigned int, unsigned int); // rcx
  const struct _GUID *v5; // r8
  int v6; // eax
  unsigned int v7; // eax
  unsigned int v9; // [rsp+20h] [rbp-60h]
  HWND v10; // [rsp+30h] [rbp-50h]
  unsigned int v11; // [rsp+40h] [rbp-40h] BYREF
  struct IReconcileInitiator *v12; // [rsp+48h] [rbp-38h] BYREF
  struct IShellItem **v13; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+58h] [rbp-28h]
  struct _GUID v15; // [rsp+60h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 348) && (int)CConflictResolutionDlg::_GetShellItems(this, &v11, &v13) >= 0 )
  {
    v2 = v11;
    if ( (int)GetReconcilerClsid(v13, v11, &v15) >= 0 )
    {
      v12 = 0LL;
      if ( CSimpleReconcileInitiator::CreateInstance(v4, v3, v5, (void **)&v12) >= 0 )
      {
        v6 = SHOLEMerge(&v15, v12, v13, v2, v9, *((HWND *)this + 32), v10, (int *)&v11);
        if ( !v6 || v6 == 266242 )
        {
          v7 = 0;
          v13 = 0LL;
          v14 = 0LL;
          if ( (v11 & 0x80000000) == 0 )
          {
            if ( (signed int)v11 < *((_DWORD *)this + 86) )
              v7 = v11;
            LODWORD(v14) = v7;
          }
          if ( (int)CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                      1u,
                      (__int64)&v13,
                      *((__int64 **)this + 49)) >= 0 )
          {
            **((_DWORD **)this + 48) = 0;
            EndDialog(*((HWND *)this + 32), 1LL);
          }
        }
      }
      if ( v12 )
        (*(void (__fastcall **)(struct IReconcileInitiator *))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  return 1LL;
}
