/*
 * XREFs of ?GetThreadThumbnailCache@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180269AAC
 * Callers:
 *     ?_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z @ 0x18026A12C (-_RequestFromThumbnailCache@CIconicRepresentationLoader@@CAJPEAUHWND__@@H@Z.c)
 *     ?_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z @ 0x18027304C (-_GetIcon@CImmersiveOpenWithUI@@AEAAJPEAUIAssocHandler@@PEAPEAUISharedBitmap@@@Z.c)
 *     ?CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z @ 0x180418400 (-CreateIconBitmap@ImmersiveIcons@@YAJUtagSIZE@@00K_NAEBUIconData2@1@1PEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z @ 0x1802699A4 (-CachedSTAObject_QueryInterface@@YAJKPEAHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z @ 0x180269A40 (-CachedSTAObject_SetObject@@YAJKPEAUIUnknown@@@Z.c)
 */

__int64 __fastcall GetThreadThumbnailCache(const _GUID *ppv, void **riid)
{
  int Interface; // ebx
  const _GUID *fCanCache; // [rsp+40h] [rbp+8h] BYREF
  THREADFLAGS v6; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IThumbnailCache> sptc; // [rsp+58h] [rbp+20h] BYREF

  fCanCache = ppv;
  Interface = CachedSTAObject_QueryInterface(
                g_tlsThumbnailCache,
                (int *)&fCanCache,
                &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                riid);
  if ( Interface == 1 )
  {
    Interface = GetThreadFlags(1LL, &v6);
    if ( Interface >= 0 )
    {
      sptc.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sptc);
      Interface = CoCreateInstance(
                    &GUID_50ef4544_ac9f_4a8e_b21b_8a26180db13f,
                    0LL,
                    1u,
                    &GUID_f676c15d_596a_4ce2_8234_33996f445db1,
                    (LPVOID *)&sptc.ptr_);
      if ( Interface >= 0 )
      {
        if ( (_DWORD)fCanCache && v6 != TF_LONGLIVEDTHREAD )
          CachedSTAObject_SetObject(g_tlsThumbnailCache, sptc.ptr_);
        Interface = sptc.ptr_->QueryInterface(sptc.ptr_, &GUID_f676c15d_596a_4ce2_8234_33996f445db1, riid);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&sptc);
    }
  }
  return (unsigned int)Interface;
}
