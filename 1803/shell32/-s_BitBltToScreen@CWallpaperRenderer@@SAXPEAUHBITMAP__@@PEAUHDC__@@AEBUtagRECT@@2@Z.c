/*
 * XREFs of ?s_BitBltToScreen@CWallpaperRenderer@@SAXPEAUHBITMAP__@@PEAUHDC__@@AEBUtagRECT@@2@Z @ 0x18044777C
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33@Z @ 0x180047EEC (-PaintMonitor@CWallpaperRenderer@@QEAAXIPEAUHWND__@@0PEAUHMONITOR__@@1PEAUHDC__@@PEBUtagRECT@@33.c)
 * Callees:
 *     <none>
 */

void __fastcall CWallpaperRenderer::s_BitBltToScreen(
        HBITMAP h,
        HDC hdc,
        const struct tagRECT *a3,
        const struct tagRECT *a4)
{
  HDC CompatibleDC; // rax
  HDC hdcSrc; // rbx
  HGDIOBJ v10; // rdi

  CompatibleDC = CreateCompatibleDC(0LL);
  hdcSrc = CompatibleDC;
  if ( CompatibleDC )
  {
    v10 = SelectObject(CompatibleDC, h);
    if ( v10 )
    {
      BitBlt(
        hdc,
        a4->left,
        a4->top,
        a4->right - a4->left,
        a4->bottom - a4->top,
        hdcSrc,
        a4->left - a3->left,
        a4->top - a3->top,
        0xCC0020u);
      SelectObject(hdcSrc, v10);
    }
    DeleteObject(hdcSrc);
  }
}
