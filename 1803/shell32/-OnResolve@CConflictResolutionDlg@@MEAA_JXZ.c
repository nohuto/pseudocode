/*
 * XREFs of ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x18038D810
 * Callers:
 *     ?s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z @ 0x18038F4B0 (-s_ResolveNotifyHandler@CConflictResolutionDlg@@KAHI_K_JPEA_JPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18038CCB8 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x18038DFF8 (-_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z.c)
 *     ?CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z @ 0x18047F7C4 (-CreateInstance@CSimpleReconcileInitiator@@SAJP6AJ_JKK@Z0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x18047F858 (-GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z.c)
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z @ 0x18047FA30 (-SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z.c)
 */

__int64 __fastcall CConflictResolutionDlg::OnResolve(CConflictResolutionDlg *this)
{
  unsigned int v2; // edi
  __int64 v3; // rdx
  int (*v4)(__int64, unsigned int, unsigned int); // rcx
  const struct _GUID *v5; // r8
  int v6; // eax
  unsigned int v8; // [rsp+20h] [rbp-60h]
  HWND v9; // [rsp+30h] [rbp-50h]
  unsigned int v10; // [rsp+40h] [rbp-40h] BYREF
  struct IReconcileInitiator *v11; // [rsp+48h] [rbp-38h] BYREF
  struct IShellItem **v12; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-28h]
  struct _GUID v14; // [rsp+60h] [rbp-20h] BYREF

  if ( !*((_BYTE *)this + 340) && (int)CConflictResolutionDlg::_GetShellItems(this, &v10, &v12) >= 0 )
  {
    v2 = v10;
    if ( (int)GetReconcilerClsid(v12, v10, &v14) >= 0 )
    {
      v11 = 0LL;
      if ( CSimpleReconcileInitiator::CreateInstance(v4, v3, v5, (void **)&v11) >= 0 )
      {
        v6 = SHOLEMerge(&v14, v11, v12, v2, v8, *((HWND *)this + 31), v9, (int *)&v10);
        if ( !v6 || v6 == 266242 )
        {
          v12 = 0LL;
          v13 = 0LL;
          if ( (v10 & 0x80000000) != 0 || (signed int)v10 >= *((_DWORD *)this + 84) )
            LODWORD(v13) = 0;
          else
            LODWORD(v13) = v10;
          if ( (int)CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                      1u,
                      (__int64)&v12,
                      *((__int64 **)this + 48)) >= 0 )
          {
            **((_DWORD **)this + 47) = 0;
            EndDialog(*((HWND *)this + 31), 1LL);
          }
        }
      }
      if ( v11 )
        (*(void (__fastcall **)(struct IReconcileInitiator *))(*(_QWORD *)v11 + 16LL))(v11);
    }
  }
  return 1LL;
}
