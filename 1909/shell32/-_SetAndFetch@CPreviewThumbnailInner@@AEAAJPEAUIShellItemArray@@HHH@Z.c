/*
 * XREFs of ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x1803E67D8
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18000C028 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x1803E5790 (-Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x1803E5230 (-SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x1803E5D08 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x1803E61B0 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_SetAndFetch(
        struct tagSIZE *this,
        struct IShellItemArray *a2,
        int a3,
        int a4,
        int a5)
{
  __int64 result; // rax
  LONG cx; // ecx
  int v11; // eax
  int v12; // r8d
  struct CThumbnailControlHost *v13; // [rsp+20h] [rbp-18h] BYREF

  result = CPreviewThumbnailInner::_GetThumbnailControlHost((CPreviewThumbnailInner *)this, &v13);
  if ( (int)result >= 0 )
  {
    cx = this[38].cx;
    if ( !cx || (v11 = 8, this[35].cy) )
      v11 = 0;
    v12 = v11 | 0x10;
    if ( !cx )
      v12 = v11;
    result = CThumbnailControlHost::SetItems(v13, (__int64)a2, (a4 != 0 ? 2 : 0) | (a3 != 0) | (unsigned int)v12);
    if ( a5 && (_DWORD)result == 1 )
      result = 0LL;
    if ( !(_DWORD)result )
      return CPreviewThumbnailInner::_FetchThumbnail((CPreviewThumbnailInner *)this, v13, this[37]);
  }
  return result;
}
