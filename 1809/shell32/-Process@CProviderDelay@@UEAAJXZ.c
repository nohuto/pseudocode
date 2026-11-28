/*
 * XREFs of ?Process@CProviderDelay@@UEAAJXZ @ 0x1803F2B40
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x18006037C (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 */

__int64 __fastcall CProviderDelay::Process(CProviderDelay *this)
{
  SafeRelease<IShellView>((__int64 *)this + 2);
  return 0LL;
}
