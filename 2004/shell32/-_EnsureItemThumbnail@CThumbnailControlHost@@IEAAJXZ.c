/*
 * XREFs of ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ @ 0x180408A88
 * Callers:
 *     ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z @ 0x180408840 (-SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z.c)
 *     ?SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z @ 0x180408894 (-SetMaxSize@CThumbnailControlHost@@QEAAJUtagSIZE@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ @ 0x1804096FC (-_GetMaxImageCount@CPreviewThumbnailInner@@AEAAHXZ.c)
 * Callees:
 *     ?CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z @ 0x1802E9DD4 (-CItemThumbnail_CreateInstance@@YAJHHHHHAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CThumbnailControlHost::_EnsureItemThumbnail(CThumbnailControlHost *this, __int64 a2, __int64 a3)
{
  void **ppv; // rcx
  __int64 result; // rax
  const struct _GUID *v5; // [rsp+28h] [rbp-20h]

  ppv = (void **)((char *)this + 200);
  result = 0LL;
  if ( !*ppv )
    return CItemThumbnail_CreateInstance(256, a2, a3, 7, 1, v5, ppv);
  return result;
}
