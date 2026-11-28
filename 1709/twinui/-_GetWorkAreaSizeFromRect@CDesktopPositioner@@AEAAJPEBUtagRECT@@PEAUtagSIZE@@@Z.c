/*
 * XREFs of ?_GetWorkAreaSizeFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x18004243C
 * Callers:
 *     ?_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z @ 0x180041D28 (-_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z.c)
 *     ?_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@@@Z @ 0x1800424B4 (-_GetDefaultSizeForRect@CDesktopPositioner@@AEAAJW4DefaultSizeOptions@@PEBUtagRECT@@PEAUtagSIZE@.c)
 * Callees:
 *     ?_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z @ 0x180042328 (-_GetWorkAreaFromRect@CDesktopPositioner@@AEAAJPEBUtagRECT@@PEAU2@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 */

__int64 __fastcall CDesktopPositioner::_GetWorkAreaSizeFromRect(
        CDesktopPositioner *this,
        const tagRECT *pDestRect,
        tagSIZE *pWorkAreaSize)
{
  HRESULT WorkAreaFromRect; // eax
  unsigned int v5; // ebx
  tagSIZE v7; // [rsp+20h] [rbp-28h]
  Geometry::CRect rcWorkArea; // [rsp+28h] [rbp-20h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  *pWorkAreaSize = 0LL;
  rcWorkArea = 0LL;
  WorkAreaFromRect = CDesktopPositioner::_GetWorkAreaFromRect(this, pDestRect, &rcWorkArea);
  v5 = WorkAreaFromRect;
  if ( WorkAreaFromRect < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x2B3u,
      "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      WorkAreaFromRect);
    return v5;
  }
  else
  {
    v7.cx = rcWorkArea.right - rcWorkArea.left;
    v7.cy = rcWorkArea.bottom - rcWorkArea.top;
    *pWorkAreaSize = v7;
    return 0LL;
  }
}
