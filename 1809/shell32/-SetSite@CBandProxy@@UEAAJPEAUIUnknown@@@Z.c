/*
 * XREFs of ?SetSite@CBandProxy@@UEAAJPEAUIUnknown@@@Z @ 0x1801028F0
 * Callers:
 *     ?SetSite@CBandProxy@@W7EAAJPEAUIUnknown@@@Z @ 0x1801277D0 (-SetSite@CBandProxy@@W7EAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CBandProxy::SetSite(CBandProxy *this, struct IUnknown *a2)
{
  *((_DWORD *)this + 9) = 0;
  SafeRelease<IShellItemArray>((__int64 *)this + 5);
  IUnknown_Set((IUnknown **)this + 2, a2);
  return 0LL;
}
