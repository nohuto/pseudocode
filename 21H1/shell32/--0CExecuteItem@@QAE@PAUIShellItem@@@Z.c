/*
 * XREFs of ??0CExecuteItem@@QAE@PAUIShellItem@@@Z @ 0x69D02114
 * Callers:
 *     ?_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z @ 0x69ACD06A (-_ExecutePathWithSite@CAutoPlayDirect@@AAEJPBG@Z.c)
 *     ?Execute@CExecuteVerbOnProperty@@UAGJXZ @ 0x69BDB0D0 (-Execute@CExecuteVerbOnProperty@@UAGJXZ.c)
 *     ?Execute@COpenDefaultLocationCommand@@UAGJXZ @ 0x69BDDFD0 (-Execute@COpenDefaultLocationCommand@@UAGJXZ.c)
 *     ?_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunchProperties@@@Z @ 0x69C59705 (-_ExecuteItemCommand@@YGXPAUIUnknown@@PAUIShellItem@@PAUHWND__@@PBG3KABUExecuteItemCommandLaunch.c)
 * Callees:
 *     ?_InitMembers@CExecuteItem@@AAEXXZ @ 0x69D027DC (-_InitMembers@CExecuteItem@@AAEXXZ.c)
 */

CExecuteItem *__thiscall CExecuteItem::CExecuteItem(CExecuteItem *this, struct IShellItem *a2)
{
  STORAGE_SHCreateShellItemArrayFromShellItem(a2, &_GUID_b63ea76d_1f85_456f_a19c_48159efa858b, (void **)this + 32);
  CExecuteItem::_InitMembers(this);
  return this;
}
