/*
 * XREFs of ?Initialize@CDCompVisualImageLoader@ImageLoaders@@QEAAJPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@@Z @ 0x18040A1F8
 * Callers:
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18040780C (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_18040780C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImageLoaders::CDCompVisualImageLoader::Initialize(
        ImageLoaders::CDCompVisualImageLoader *this,
        struct ID2D1DeviceContext *a2,
        struct IDCompositionDevice *a3)
{
  HRESULT Instance; // eax
  unsigned __int32 v7; // ebp
  struct ID2D1DeviceContext *v9; // rax
  struct IDCompositionDevice *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct ID2D1DeviceContext *v12; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this);
  Instance = CoCreateInstance(
               &CLSID_WICImagingFactory2,
               0LL,
               1u,
               &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
               (LPVOID *)this);
  v7 = Instance;
  if ( Instance >= 0 )
  {
    v9 = (struct ID2D1DeviceContext *)*((_QWORD *)this + 1);
    if ( v9 != a2 )
    {
      if ( a2 )
      {
        (*(void (__fastcall **)(struct ID2D1DeviceContext *))(*(_QWORD *)a2 + 8LL))(a2);
        v9 = (struct ID2D1DeviceContext *)*((_QWORD *)this + 1);
      }
      v12 = v9;
      *((_QWORD *)this + 1) = a2;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
    v10 = (struct IDCompositionDevice *)*((_QWORD *)this + 2);
    if ( v10 != a3 )
    {
      if ( a3 )
      {
        (*(void (__fastcall **)(struct IDCompositionDevice *))(*(_QWORD *)a3 + 8LL))(a3);
        v10 = (struct IDCompositionDevice *)*((_QWORD *)this + 2);
      }
      v12 = v10;
      *((_QWORD *)this + 2) = a3;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x14,
      (__int64)"onecoreuap\\shell\\onecore\\libs\\imageloaders\\dcompvisualimageloader.cpp",
      (const char *)(unsigned int)Instance);
    return v7;
  }
}
