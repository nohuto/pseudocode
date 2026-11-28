/*
 * XREFs of CreateMappedBitmap @ 0x180559DA0
 * Callers:
 *     ?_OnInitDlg@CScopeDialog@@AEAAXXZ @ 0x180207954 (-_OnInitDlg@CScopeDialog@@AEAAXXZ.c)
 *     ?CreateStandardImageList@CRegTreeOptions@@IEAAXXZ @ 0x1803A4D6C (-CreateStandardImageList@CRegTreeOptions@@IEAAXXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

HBITMAP __stdcall CreateMappedBitmap(
        HINSTANCE hInstance,
        INT_PTR idBitmap,
        UINT wFlags,
        LPCOLORMAP lpColorMap,
        int iNumMaps)
{
  HBITMAP result; // rax

  result = (HBITMAP)qword_1806D5B98;
  if ( qword_1806D5B98 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806D5B98, (const CHAR *)8);
    result = (HBITMAP)qword_1806D5B98;
  }
  if ( result )
    return (HBITMAP)((__int64 (__fastcall *)(HINSTANCE, INT_PTR, _QWORD, LPCOLORMAP, int))result)(
                      hInstance,
                      idBitmap,
                      wFlags,
                      lpColorMap,
                      iNumMaps);
  return result;
}
