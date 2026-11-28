/*
 * XREFs of ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z @ 0x18037C35C
 * Callers:
 *     ?_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z @ 0x18000E5F8 (-_UpdateItems@CPreviewThumbnailInner@@AEAAJHH@Z.c)
 *     ?Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ @ 0x18037B410 (-Dispatch@CPreviewThumbnailDevirtualizeSelectionWorkItem@@UEAAJXZ.c)
 * Callees:
 *     ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x18037B094 (-SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z @ 0x18037B940 (-_FetchThumbnail@CPreviewThumbnailInner@@AEAAJPEAVCThumbnailControlHost@@UtagSIZE@@@Z.c)
 *     ?_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z @ 0x18037BDC0 (-_GetThumbnailControlHost@CPreviewThumbnailInner@@AEAAJPEAPEAVCThumbnailControlHost@@@Z.c)
 */

__int64 __fastcall CPreviewThumbnailInner::_SetAndFetch(
        struct tagSIZE *this,
        struct IShellItemArray *a2,
        int a3,
        int a4,
        int a5)
{
  __int64 result; // rax
  LONG cx; // eax
  int v11; // ecx
  int v12; // r8d
  bool v13; // zf
  int v14; // eax
  struct CThumbnailControlHost *v15; // [rsp+20h] [rbp-18h] BYREF

  result = CPreviewThumbnailInner::_GetThumbnailControlHost((CPreviewThumbnailInner *)this, &v15);
  if ( (int)result >= 0 )
  {
    cx = this[37].cx;
    if ( !cx || this[34].cy )
    {
      v11 = 0;
      v12 = 16;
    }
    else
    {
      v11 = 8;
      v12 = 24;
    }
    v13 = cx == 0;
    v14 = 0;
    if ( v13 )
      v12 = v11;
    LOBYTE(v14) = a3 != 0;
    result = CThumbnailControlHost::SetItems(v15, (__int64)a2, (a4 != 0 ? 2 : 0) | v14 | (unsigned int)v12);
    if ( a5 && (_DWORD)result == 1 )
      result = 0LL;
    if ( !(_DWORD)result )
      return CPreviewThumbnailInner::_FetchThumbnail((CPreviewThumbnailInner *)this, v15, this[36]);
  }
  return result;
}
