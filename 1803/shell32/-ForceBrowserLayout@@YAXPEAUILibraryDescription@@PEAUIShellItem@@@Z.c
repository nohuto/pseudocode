/*
 * XREFs of ?ForceBrowserLayout@@YAXPEAUILibraryDescription@@PEAUIShellItem@@@Z @ 0x1804601DC
 * Callers:
 *     CommitLibraryChanges @ 0x180460B00 (CommitLibraryChanges.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z @ 0x18017CDE0 (-GetAccessibleLibraryLocationCount@@YAJPEAUILibraryDescription@@PEAK@Z.c)
 *     RefreshBrowserLayout @ 0x1802029D0 (RefreshBrowserLayout.c)
 *     GetSearchOnlyPropFromLibrary @ 0x180461080 (GetSearchOnlyPropFromLibrary.c)
 *     EnumShellBrowsers @ 0x18047A108 (EnumShellBrowsers.c)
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
