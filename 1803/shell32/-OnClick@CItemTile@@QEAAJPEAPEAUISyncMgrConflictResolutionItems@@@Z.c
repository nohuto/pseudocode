/*
 * XREFs of ?OnClick@CItemTile@@QEAAJPEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18038D090
 * Callers:
 *     ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18038D3A0 (-OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@SAJIPEAUCONFIRM_CONFLICT_RESULT_INFO@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18038CCB8 (-CreateInstance@-$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@.c)
 *     ?CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolutionItems@@@Z @ 0x18038CD6C (-CreateResolutionItemsItf@CItemTile@@SAJPEAUISyncMgrConflictItems@@PEAPEAUISyncMgrConflictResolu.c)
 */

__int64 __fastcall CItemTile::OnClick(CItemTile *this, struct ISyncMgrConflictResolutionItems **a2)
{
  unsigned int v2; // eax
  _QWORD v4[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *((_DWORD *)this + 49);
  if ( v2 == -1 )
    return CItemTile::CreateResolutionItemsItf(*((struct ISyncMgrConflictItems **)this + 25), a2);
  v4[0] = 0LL;
  v4[1] = v2;
  return CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::CreateInstance(
           1u,
           (__int64)v4,
           (__int64 *)a2);
}
