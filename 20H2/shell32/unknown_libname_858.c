/*
 * XREFs of unknown_libname_858 @ 0x1801B9850
 * Callers:
 *     sub_1801BA8B7 @ 0x1801BA8B7 (sub_1801BA8B7.c)
 *     sub_1801DFE05 @ 0x1801DFE05 (sub_1801DFE05.c)
 * Callees:
 *     WindowsDeleteString @ 0x180113301 (WindowsDeleteString.c)
 */

// Microsoft VisualC 64bit universal runtime
HRESULT __fastcall unknown_libname_858(HSTRING *a1)
{
  HSTRING v2; // rcx
  HRESULT result; // eax

  v2 = *a1;
  if ( v2 )
  {
    result = WindowsDeleteString(v2);
    *a1 = 0LL;
  }
  return result;
}
