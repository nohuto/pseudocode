/*
 * XREFs of ImageList_LoadImageW @ 0x18052E4C8
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x18039B658 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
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

  result = (HIMAGELIST)qword_180678B70;
  if ( qword_180678B70 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_180678B70, "ImageList_LoadImageW");
    result = (HIMAGELIST)qword_180678B70;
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
