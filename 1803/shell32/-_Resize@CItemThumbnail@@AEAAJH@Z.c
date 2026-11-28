/*
 * XREFs of ?_Resize@CItemThumbnail@@AEAAJH@Z @ 0x18025F8B4
 * Callers:
 *     ?GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z @ 0x18025DDA0 (-GetPrefetchTask@CItemThumbnail@@UEAAJHHPEAUIItemThumbnailCallback@@PEAPEAUIFrameWorkItem@@@Z.c)
 *     ?NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z @ 0x18025E170 (-NotifyImagePrefetchComplete@CItemThumbnail@@QEAAJAEBUIMAGE_PREFETCH_RESULT@@@Z.c)
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x18025EA04 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 * Callees:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x18021EC88 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 *     ?_ResetTLT@CItemThumbnail@@AEAAJIH@Z @ 0x18025F7CC (-_ResetTLT@CItemThumbnail@@AEAAJIH@Z.c)
 */

__int64 __fastcall CItemThumbnail::_Resize(CThumbnailLookupTable **this, unsigned int a2)
{
  __int64 result; // rax

  result = CThumbnailLookupTable::Resize(this[2], a2);
  if ( !(_DWORD)result )
    return CItemThumbnail::_ResetTLT((CItemThumbnail *)this, 1u, 1);
  return result;
}
