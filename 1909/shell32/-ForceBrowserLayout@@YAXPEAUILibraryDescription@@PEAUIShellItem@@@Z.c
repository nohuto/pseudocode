/*
 * XREFs of ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804D5178
 * Callers:
 *     CommitLibraryChanges @ 0x1804D5AB0 (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x1801C453C (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     RefreshBrowserLayout @ 0x180250E80 (RefreshBrowserLayout.c)
 *     GetSearchOnlyPropFromLibrary @ 0x1804D6080 (GetSearchOnlyPropFromLibrary.c)
 *     EnumShellBrowsers @ 0x1804E719C (EnumShellBrowsers.c)
 */

void __fastcall ForceBrowserLayout(struct ILibraryDescription *a1, IUnknown *a2)
{
  unsigned int v4; // [rsp+20h] [rbp-18h] BYREF

  if ( (unsigned int)GetSearchOnlyPropFromLibrary() == 3
    || (int)GetAccessibleLibraryLocationCount(a1, &v4) < 0
    || v4 > 1 )
  {
    RefreshBrowserLayout(a2);
  }
  else
  {
    EnumShellBrowsers(_NavigateBrowserLayoutCallback, a2);
  }
}
