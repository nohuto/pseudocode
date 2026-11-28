/*
 * XREFs of ?OnSelectedItemChanged@CStatusBarModuleInner@@UEAAJXZ @ 0x180004A60
 * Callers:
 *     <none>
 * Callees:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x180005400 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::OnSelectedItemChanged(CStatusBarModuleInner *this)
{
  CStatusBarModuleInner::_FetchProperties((CStatusBarModuleInner *)((char *)this - 232), 0);
  return 0LL;
}
