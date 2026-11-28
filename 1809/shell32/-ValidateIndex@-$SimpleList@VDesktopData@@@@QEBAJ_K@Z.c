/*
 * XREFs of ?ValidateIndex@?$SimpleList@VDesktopData@@@@QEBAJ_K@Z @ 0x180554410
 * Callers:
 *     ?RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z @ 0x18002B8AC (-RemoveInMemoryDesktop@DesktopDictionary@@AEAAJPEBVDesktopData@@PEA_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SimpleList<DesktopData>::ValidateIndex(__int64 a1, unsigned __int64 a2)
{
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 < *(_QWORD *)(a1 + 8) )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    82LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\simplelist.h",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
