/*
 * XREFs of ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801CB7A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801DC05C (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::ProcessDelayActivation(CDefView *this)
{
  SafeRelease<IShellItemArray>((__int64 *)this + 90);
  SafeRelease<IShellItemArray>((__int64 *)this + 91);
  CDefView::_ProcessDelayActivationWorker((CDefView *)((char *)this - 328));
  return 0LL;
}
