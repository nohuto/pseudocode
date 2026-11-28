/*
 * XREFs of ImageList_LoadImageW @ 0x18052FFF0
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1803994D4 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

HIMAGELIST __stdcall ImageList_LoadImageW(
        HINSTANCE hi,
        LPCWSTR lpbmp,
        int cx,
        int cGrow,
        COLORREF crMask,
        UINT uType,
        UINT uFlags)
{
  HIMAGELIST result; // rax

  result = (HIMAGELIST)qword_18067BE90;
  if ( qword_18067BE90 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE90, "ImageList_LoadImageW");
    result = (HIMAGELIST)qword_18067BE90;
  }
  if ( result )
    return (HIMAGELIST)((__int64 (__fastcall *)(HINSTANCE, LPCWSTR, _QWORD, _QWORD, COLORREF, UINT, UINT))result)(
                         hi,
                         lpbmp,
                         (unsigned int)cx,
                         (unsigned int)cGrow,
                         crMask,
                         uType,
                         uFlags);
  return result;
}
