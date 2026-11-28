/*
 * XREFs of ?GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801EC4BC
 * Callers:
 *     ?GetSize@CDCompShellTabThumbnail@@UEAAJPEAUtagSIZE@@@Z @ 0x1801EC540 (-GetSize@CDCompShellTabThumbnail@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801ED7F0 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDCompShellTabThumbnail::GetSize(
        CDCompShellTabThumbnail *this,
        const tagSIZE *desiredSize,
        const tagRECT *sourceRect,
        tagSIZE *actualSize)
{
  tagSIZE v4; // rax
  HRESULT WindowThumbnailSourceSize; // eax
  unsigned int v7; // ebx
  tagSIZE v8; // [rsp+20h] [rbp-18h]
  void *retaddr; // [rsp+38h] [rbp+0h]

  *actualSize = 0LL;
  if ( desiredSize )
  {
    v4 = *desiredSize;
LABEL_5:
    *actualSize = v4;
    return 0LL;
  }
  if ( sourceRect )
  {
    v8.cx = sourceRect->right - sourceRect->left;
    v8.cy = sourceRect->bottom - sourceRect->top;
    v4 = v8;
    goto LABEL_5;
  }
  WindowThumbnailSourceSize = DwmpQueryWindowThumbnailSourceSize((int)this->m_hostWindow.Value, 1LL, actualSize);
  v7 = WindowThumbnailSourceSize;
  if ( WindowThumbnailSourceSize >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x95Bu,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    WindowThumbnailSourceSize);
  return v7;
}
