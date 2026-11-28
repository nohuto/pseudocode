/*
 * XREFs of ?s_Duplicate@CConfirmConflictResultInfo@@CAJPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEBU2@@Z @ 0x1803FD544
 * Callers:
 *     ?GetItem@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x1803FAC90 (-GetItem@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAJIP.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@@Z @ 0x1803FC05C (-_Init@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@AEAAJIPEA.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18002F8C0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_RESULT_INFO@@VCConfirmConflictResultInfo@@@@QEAAXXZ @ 0x18019FDE8 (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_RESULT_INFO@@VCConfirmConflictResultInfo@@@@QEAAXXZ.c)
 */

__int64 __fastcall CConfirmConflictResultInfo::s_Duplicate(
        struct CONFIRM_CONFLICT_RESULT_INFO *a1,
        const struct CONFIRM_CONFLICT_RESULT_INFO *a2)
{
  const WCHAR *pszNewName; // r8
  unsigned __int64 v5; // r9
  int v6; // ebx
  struct CONFIRM_CONFLICT_RESULT_INFO v7; // xmm0
  __int64 v9; // [rsp+20h] [rbp-48h]
  struct CONFIRM_CONFLICT_RESULT_INFO v10; // [rsp+30h] [rbp-38h] BYREF

  pszNewName = a2->pszNewName;
  v10 = (struct CONFIRM_CONFLICT_RESULT_INFO)0LL;
  if ( pszNewName )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( pszNewName[v5] );
    v6 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, pszNewName, v5, v9, (char **)&v10);
  }
  else
  {
    v10.pszNewName = 0LL;
    v6 = 0;
  }
  if ( v6 >= 0 )
  {
    v10.iItemIndex = a2->iItemIndex;
    v7 = v10;
    v10 = (struct CONFIRM_CONFLICT_RESULT_INFO)0LL;
    *a1 = v7;
  }
  CTSmartStruct<CONFIRM_CONFLICT_RESULT_INFO,CConfirmConflictResultInfo>::Release((__int128 *)&v10);
  return (unsigned int)v6;
}
