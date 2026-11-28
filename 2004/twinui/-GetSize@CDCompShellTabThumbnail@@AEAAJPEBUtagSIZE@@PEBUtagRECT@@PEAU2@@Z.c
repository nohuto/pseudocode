/*
 * XREFs of ?GetSize@CDCompShellTabThumbnail@@AEAAJPEBUtagSIZE@@PEBUtagRECT@@PEAU2@@Z @ 0x1801CD30C
 * Callers:
 *     ?GetSize@CDCompShellTabThumbnail@@UEAAJPEAUtagSIZE@@@Z @ 0x1801CD3A0 (-GetSize@CDCompShellTabThumbnail@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@PEAUtagRECT@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@@Z @ 0x1801CE648 (-RuntimeClassInitialize@CDCompShellTabThumbnail@@QEAAJUDCompShellTabThumbnailInfo@@PEBUtagSIZE@@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDCompShellTabThumbnail::GetSize(
        CDCompShellTabThumbnail *this,
        const struct tagSIZE *a2,
        const struct tagRECT *a3,
        struct tagSIZE *a4)
{
  struct tagSIZE v4; // rax
  int WindowThumbnailSourceSize; // eax
  unsigned int v7; // ebx
  struct tagSIZE v8; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a4 = 0LL;
  if ( a2 )
  {
    v4 = *a2;
LABEL_5:
    *a4 = v4;
    return 0LL;
  }
  if ( a3 )
  {
    v8.cx = a3->right - a3->left;
    v8.cy = a3->bottom - a3->top;
    v4 = v8;
    goto LABEL_5;
  }
  WindowThumbnailSourceSize = DwmpQueryWindowThumbnailSourceSize(*((int *)this + 160), 1LL, a4);
  v7 = WindowThumbnailSourceSize;
  if ( WindowThumbnailSourceSize >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x95B,
    (__int64)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    (const char *)(unsigned int)WindowThumbnailSourceSize);
  return v7;
}
