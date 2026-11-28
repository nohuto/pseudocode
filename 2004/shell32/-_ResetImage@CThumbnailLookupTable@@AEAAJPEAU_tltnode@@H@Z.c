/*
 * XREFs of ?_ResetImage@CThumbnailLookupTable@@AEAAJPEAU_tltnode@@H@Z @ 0x18029AEFC
 * Callers:
 *     ?_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z @ 0x18029AA94 (-_GetNextImageListIndex@CThumbnailLookupTable@@AEAAHPEAPEAU_tltnode@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x180298EB0 (-GetAggregatedImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z @ 0x18029AE28 (-_ResetAggregateImageList@CThumbnailLookupTable@@AEAAJPEAUIAggregateImageList@@H@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailLookupTable::_ResetImage(
        CThumbnailLookupTable *this,
        struct _tltnode *a2,
        unsigned int a3)
{
  int AggregatedImageList; // ebx
  __int64 v7; // rdi
  CThumbnailLookupTable *v8; // rcx
  struct IAggregateImageList *v10; // [rsp+20h] [rbp-38h] BYREF

  AggregatedImageList = 0;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= *((_DWORD *)this + 8) )
      break;
    v10 = 0LL;
    AggregatedImageList = CThumbnailLookupTable::GetAggregatedImageList(
                            this,
                            v7,
                            &GUID_a171bd26_3a74_4375_9d98_ed5cdf233120,
                            (void **)&v10);
    if ( AggregatedImageList >= 0 )
      AggregatedImageList = CThumbnailLookupTable::_ResetAggregateImageList(v8, v10, a3);
    *((_BYTE *)a2 + v7 + 96) = 0;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
    v7 = (unsigned int)(v7 + 1);
  }
  while ( AggregatedImageList >= 0 );
  return (unsigned int)AggregatedImageList;
}
