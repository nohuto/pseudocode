/*
 * XREFs of ?GetImageListSize@CThumbnailLookupTable@@QEBAJIPEAI@Z @ 0x1802990F4
 * Callers:
 *     ?_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV?$CDSA@UITEM_IMAGE_RESULT@@@@@Z @ 0x1802EBC64 (-_EnsureImageLoadSnapSizesAvailable@CItemThumbnail@@AEAAJHHHPEBV-$CDSA@UITEM_IMAGE_RESULT@@@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802993A8 (-GetThumbnailImageList@CThumbnailLookupTable@@QEBAJIAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThumbnailLookupTable::GetImageListSize(
        CThumbnailLookupTable *this,
        unsigned int a2,
        unsigned int *a3)
{
  int ThumbnailImageList; // ebx
  unsigned int v7; // eax
  signed int v9; // [rsp+20h] [rbp-38h] BYREF
  signed int v10; // [rsp+24h] [rbp-34h] BYREF
  void *v11; // [rsp+28h] [rbp-30h] BYREF

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9));
  v11 = 0LL;
  ThumbnailImageList = CThumbnailLookupTable::GetThumbnailImageList(
                         this,
                         a2,
                         &GUID_46eb5926_582e_4017_9fdf_e8998daa0950,
                         &v11);
  if ( ThumbnailImageList >= 0 )
  {
    ThumbnailImageList = (*(__int64 (__fastcall **)(void *, signed int *, signed int *))(*(_QWORD *)v11 + 128LL))(
                           v11,
                           &v9,
                           &v10);
    if ( ThumbnailImageList >= 0 )
    {
      v7 = v10;
      if ( v9 > v10 )
        v7 = v9;
      *a3 = v7;
    }
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 32LL))(*((_QWORD *)this + 9));
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v11);
  return (unsigned int)ThumbnailImageList;
}
