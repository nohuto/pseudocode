/*
 * XREFs of ?GetSize@CDCompWindowThumbnail@@UEAAJPEAUtagSIZE@@@Z @ 0x1801EC6A0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CDCompWindowThumbnail::GetSize(CDCompWindowThumbnail *this, tagSIZE *thumbnailSize)
{
  int ThumbnailSourceSize; // eax
  unsigned int v3; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  *thumbnailSize = 0LL;
  ThumbnailSourceSize = DwmQueryThumbnailSourceSize(*(HTHUMBNAIL *)&this->gap250, thumbnailSize);
  v3 = ThumbnailSourceSize;
  if ( ThumbnailSourceSize >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x840u,
    "shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
    ThumbnailSourceSize);
  return v3;
}
