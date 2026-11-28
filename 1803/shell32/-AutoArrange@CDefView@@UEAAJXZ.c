/*
 * XREFs of ?AutoArrange@CDefView@@UEAAJXZ @ 0x18017A150
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18019207C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 */

__int64 __fastcall CDefView::AutoArrange(CDefView *this)
{
  CDefView::_OnCommand((CDefView *)((char *)this - 24), 0x7071uLL, 0LL);
  return 0LL;
}
