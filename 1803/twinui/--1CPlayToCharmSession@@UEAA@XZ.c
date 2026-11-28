/*
 * XREFs of ??1CPlayToCharmSession@@UEAA@XZ @ 0x18031650C
 * Callers:
 *     ??_GCPlayToCharmSession@@UEAAPEAXI@Z @ 0x1803166D0 (--_GCPlayToCharmSession@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??1AgileGitPtr@@QEAA@XZ @ 0x180042740 (--1AgileGitPtr@@QEAA@XZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180096C48 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     WPP_SF_ @ 0x1800FBE20 (WPP_SF_.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@@VCPlayToCharmSessionStateCompareHelper@@@@QEAAXXZ @ 0x180318C64 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18031A94C (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
 */

void __fastcall CPlayToCharmSession::~CPlayToCharmSession(CPlayToCharmSession *this)
{
  struct INowPlayingSessionManager *v2; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CPlayToCharmSession::`vftable';
  *((_QWORD *)this + 4) = &CPlayToCharmSession::`vftable'{for `IPlayToCharmSession'};
  *((_QWORD *)this + 5) = &CPlayToCharmSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,INowPlayingSessionManagerEventHandler,IPlayToDeviceConnectionPrivEventHandler,IDeviceElementSourceSink>'};
  *((_QWORD *)this + 6) = &CPlayToCharmSession::`vftable'{for `IPlayToDeviceConnectionPrivEventHandler'};
  *((_QWORD *)this + 7) = &CPlayToCharmSession::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IDeviceElementSourceSink>'};
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, (__int64)&WPP_944a5bfd7d7332018528434ffd6a144a_Traceguids);
  }
  v2 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
  if ( CPlayToCharmSession::_GetSessionManager(this, &v2) >= 0 )
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 7);
  CSimplePointerArray<CPlayToCharmSessionState,CTContainer_PolicyNewMem,CPlayToCharmSessionStateCompareHelper>::RemoveAndReleaseAll((char *)this + 248);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 248);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 168);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  AgileGitPtr::~AgileGitPtr((CPlayToCharmSession *)((char *)this + 96));
  AgileGitPtr::~AgileGitPtr((CPlayToCharmSession *)((char *)this + 88));
  AgileGitPtr::~AgileGitPtr((CPlayToCharmSession *)((char *)this + 80));
  AgileGitPtr::~AgileGitPtr((CPlayToCharmSession *)((char *)this + 72));
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((__int64)this);
}
