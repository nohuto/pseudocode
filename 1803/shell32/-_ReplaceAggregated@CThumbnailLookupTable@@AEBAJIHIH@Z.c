/*
 * XREFs of ?_ReplaceAggregated@CThumbnailLookupTable@@AEBAJIHIH@Z @ 0x18021FDC4
 * Callers:
 *     ?SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@@@Z @ 0x18021F090 (-SetImageToDraw@CThumbnailLookupTable@@QEAAJHIW4IMAGELIST_TYPE@1@_NPEAUIImageListImageDecorator@.c)
 *     ?SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z @ 0x18021F1B0 (-SetSystemIcon@CThumbnailLookupTable@@QEAAJH_NH@Z.c)
 *     ?_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z @ 0x1802200F0 (-_UpdatePerfectImageIfNecessary@CThumbnailLookupTable@@AEAAJHIIH@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x18021E030 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z @ 0x18021EBA8 (-ReplaceAggregatedAndResizeIfRequired@@YAJPEAUIAggregateImageList@@_NHIH@Z.c)
 */

__int64 __fastcall CThumbnailLookupTable::_ReplaceAggregated(
        CThumbnailLookupTable *this,
        unsigned int a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5)
{
  int AggregatedImageList; // ebx
  char v10; // cl
  struct IAggregateImageList *v12; // [rsp+30h] [rbp-38h] BYREF

  v12 = 0LL;
  AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                          this,
                          a2,
                          &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                          (void **)&v12);
  if ( AggregatedImageList >= 0 )
  {
    v10 = 1;
    if ( a2 && a2 != *((_DWORD *)this + 8) - 1 || a4 )
      v10 = 0;
    AggregatedImageList = ReplaceAggregatedAndResizeIfRequired(v12, v10, a3, a4, a5);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
  return (unsigned int)AggregatedImageList;
}
