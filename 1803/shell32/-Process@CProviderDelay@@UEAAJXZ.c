/*
 * XREFs of ?Process@CProviderDelay@@UEAAJXZ @ 0x180385C10
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180027084 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall CProviderDelay::Process(CNavigationSite **this)
{
  SafeRelease<IUnknown>(this + 2);
  return 0LL;
}
