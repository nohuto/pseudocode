/*
 * XREFs of ImageList_LoadImageW @ 0x18055A498
 * Callers:
 *     ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1803CD984 (-_ReloadImages@CRatingsControl@@AEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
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

  result = (HIMAGELIST)qword_1806D5C08;
  if ( qword_1806D5C08 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806D5C08, "ImageList_LoadImageW");
    result = (HIMAGELIST)qword_1806D5C08;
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
