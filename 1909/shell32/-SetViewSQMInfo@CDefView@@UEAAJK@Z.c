/*
 * XREFs of ?SetViewSQMInfo@CDefView@@UEAAJK@Z @ 0x1800C7B60
 * Callers:
 *     ?_FillDone@CDefView@@AEAAXXZ @ 0x1800C7A9C (-_FillDone@CDefView@@AEAAXXZ.c)
 *     ?OnScrollImageSize@CDefView@@UEAAJF@Z @ 0x1801CB2A0 (-OnScrollImageSize@CDefView@@UEAAJF@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801DA54C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IViewSettings_GetLogicalViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180078B40 (-IViewSettings_GetLogicalViewMode@@YA-AW4FOLDERLOGICALVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z @ 0x180078BDC (-IViewSettings_GetLogicalImageSize@@YAIPEAUIViewSettings@@@Z.c)
 */

__int64 __fastcall CDefView::SetViewSQMInfo(CDefView *this, int a2)
{
  int LogicalViewMode; // eax
  struct IViewSettings *v4; // rcx

  *((_DWORD *)this + 204) = a2;
  LogicalViewMode = IViewSettings_GetLogicalViewMode(*((struct IViewSettings **)this + 123));
  v4 = (struct IViewSettings *)*((_QWORD *)this + 123);
  *((_DWORD *)this + 205) = LogicalViewMode;
  *((_DWORD *)this + 209) = IViewSettings_GetLogicalImageSize(v4);
  return 0LL;
}
