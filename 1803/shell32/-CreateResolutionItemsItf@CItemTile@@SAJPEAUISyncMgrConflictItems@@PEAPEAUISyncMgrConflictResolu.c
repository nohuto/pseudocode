/*
 * XREFs of ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18038CD6C
 * Callers:
 *     ?OnClick@CItemTile@@QEAAJPEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18038D090 (-OnClick@CItemTile@@QEAAJPEAPEAUISyncMgrConflictResolutionItems@@@Z.c)
 *     ?ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@PEAUCONFIRM_CONFLICT_RESULT@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18038D9A0 (-ShowDialog@CConflictResolutionDlg@@SAJPEBUCONFIRM_CONFLICT_PARAMS@@PEAUISyncMgrConflictItems@@P.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x18015CB28 (FreeConfirmConflictItem.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18038CCB8 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 */

__int64 __fastcall CItemTile::CreateResolutionItemsItf(
        struct ISyncMgrConflictItems *a1,
        struct ISyncMgrConflictResolutionItems **a2)
{
  unsigned int v4; // ebx
  int v5; // esi
  char **v6; // rbp
  unsigned int v7; // ecx
  unsigned int i; // edi
  __int64 v9; // rdx
  const WCHAR *v10; // r8
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  int Instance; // eax
  __int64 v15; // [rsp+20h] [rbp-78h]
  unsigned int v16; // [rsp+30h] [rbp-68h] BYREF
  LPVOID v17[6]; // [rsp+38h] [rbp-60h] BYREF

  v4 = 0;
  v5 = ((__int64 (__fastcall *)(struct ISyncMgrConflictItems *, unsigned int *))a1->lpVtbl->GetCount)(a1, &v16);
  if ( v5 >= 0 )
  {
    v6 = (char **)DirectUI::HAllocAndZero((DirectUI *)saturated_mul(v16, 0x10uLL));
    if ( v6 )
    {
      v7 = v16;
      for ( i = 0; i < v16; ++i )
      {
        if ( ((int (__fastcall *)(struct ISyncMgrConflictItems *, _QWORD, LPVOID *))a1->lpVtbl->GetItem)(a1, i, v17) >= 0 )
        {
          v10 = (const WCHAR *)v17[2];
          v11 = (__int64)&v6[2 * i];
          *(_DWORD *)(v11 + 8) = i;
          if ( v10 )
          {
            v12 = -1LL;
            do
              ++v12;
            while ( v10[v12] );
            _AllocStringWorker<CTCoAllocPolicy>(v11, v9, v10, v12, v15, &v6[2 * i]);
          }
          FreeConfirmConflictItem(v17);
        }
        v7 = v16;
      }
      Instance = CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
                   v7,
                   (__int64)v6,
                   (__int64 *)a2);
      v16 = i;
      v5 = Instance;
      if ( i )
      {
        do
          CoTaskMemFree(v6[2 * v4++]);
        while ( v4 < v16 );
      }
      CZeroInitNew::operator delete(v6);
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return (unsigned int)v5;
}
