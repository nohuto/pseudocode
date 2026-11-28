/*
 * XREFs of ?_CreateFixedImageList@CThumbnailLookupTable@@AEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029A5A8
 * Callers:
 *     ?Resize@CThumbnailLookupTable@@QEAAJHH@Z @ 0x180299B50 (-Resize@CThumbnailLookupTable@@QEAAJHH@Z.c)
 *     ?_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z @ 0x18029A86C (-_CreateOverlayImageListIfNeeded@CThumbnailLookupTable@@QEAAJI_NAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800465C0 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     SHGetImageList @ 0x18004DDD0 (SHGetImageList.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z @ 0x18029A37C (-_CreateAggregateImageList@CThumbnailLookupTable@@AEAAJHPEAUIImageList@@0AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z @ 0x18029A6F0 (-_CreateImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@HH_N0PEAPEAX@Z.c)
 *     ?_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z @ 0x18029A768 (-_CreateMinimalImageList@CThumbnailLookupTable@@AEAAJAEBU_GUID@@H0PEAPEAX@Z.c)
 *     ?_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z @ 0x18029AC84 (-_GetThumbnailHeight@CThumbnailLookupTable@@AEAAHH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CThumbnailLookupTable::_CreateFixedImageList(
        struct _GUID *this,
        int iImageList,
        char a3,
        const struct _GUID *a4,
        void **a5)
{
  int AggregateImageList; // ebx
  const struct _GUID *v8; // rdx
  CThumbnailLookupTable *v9; // rcx
  const struct _GUID *v10; // r9
  int MinimalImageList; // eax
  int ThumbnailHeight; // eax
  bool v14; // [rsp+20h] [rbp-50h]
  int v15; // [rsp+40h] [rbp-30h] BYREF
  struct IImageList *v16; // [rsp+48h] [rbp-28h] BYREF
  void *ppvObj; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v18[8]; // [rsp+58h] [rbp-18h] BYREF

  *a5 = 0LL;
  ppvObj = 0LL;
  AggregateImageList = SHGetImageList(iImageList, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
  if ( AggregateImageList >= 0 )
  {
    AggregateImageList = (*(__int64 (__fastcall **)(void *, int *, _BYTE *))(*(_QWORD *)ppvObj + 128LL))(
                           ppvObj,
                           &v15,
                           v18);
    if ( AggregateImageList >= 0 )
    {
      v16 = 0LL;
      if ( a3 )
      {
        MinimalImageList = CThumbnailLookupTable::_CreateMinimalImageList(v9, v8, v15, v10, (void **)&v16);
      }
      else
      {
        ThumbnailHeight = CThumbnailLookupTable::_GetThumbnailHeight((CThumbnailLookupTable *)this, v15);
        MinimalImageList = CThumbnailLookupTable::_CreateImageList(
                             (CThumbnailLookupTable *)this,
                             this + 5,
                             v15,
                             ThumbnailHeight,
                             v14,
                             &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
                             (void **)&v16);
      }
      AggregateImageList = MinimalImageList;
      if ( MinimalImageList >= 0 )
        AggregateImageList = CThumbnailLookupTable::_CreateAggregateImageList(
                               (CThumbnailLookupTable *)this,
                               v15,
                               (struct IImageList *)ppvObj,
                               v16,
                               &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                               a5);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
    }
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppvObj);
  return (unsigned int)AggregateImageList;
}
