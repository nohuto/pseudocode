/*
 * XREFs of ??$MakeAndInitialize@VAppList@GamingAudio@@V12@$$V@Details@WRL@Microsoft@@YAJPEAPEAVAppList@GamingAudio@@@Z @ 0x180249CC0
 * Callers:
 *     ?add_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJPEAU?$ITypedEventHandler@PEAUIGamingOverlayExperienceManager@GamingOverlay@Internal@Windows@@H@Foundation@Windows@@PEAUEventRegistrationToken@@@Z @ 0x180258840 (-add_AudioActiveSessionChanged@GamingOverlayExperienceManager@@UEAAJPEAU-$ITypedEventHandler@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0AppList@GamingAudio@@QEAA@XZ @ 0x18024C5E8 (--0AppList@GamingAudio@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@AppList@GamingAudio@@QEAAJXZ @ 0x18025D120 (-RuntimeClassInitialize@AppList@GamingAudio@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GamingAudio::AppList,GamingAudio::AppList,>(
        GamingAudio::AppList **result)
{
  char *v2; // rax
  int v3; // ebx
  char *v4; // rax
  GamingAudio::AppList *v5; // rdi
  Microsoft::WRL::Details::MakeAllocator<GamingAudio::AppList> allocator; // [rsp+50h] [rbp+8h] BYREF
  void *buffer; // [rsp+58h] [rbp+10h]
  char *v9; // [rsp+60h] [rbp+18h]

  *result = 0LL;
  v2 = (char *)operator new(0xB8uLL, &std::nothrow);
  allocator.buffer_ = v2;
  buffer = v2;
  if ( v2 )
  {
    v9 = v2;
    GamingAudio::AppList::AppList((GamingAudio::AppList *)v2);
    v5 = (GamingAudio::AppList *)v4;
    allocator.buffer_ = v4;
    v3 = GamingAudio::AppList::RuntimeClassInitialize((GamingAudio::AppList *)v4);
    if ( v3 >= 0 )
    {
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&allocator);
      *result = v5;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&allocator);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
