/*
 * XREFs of ??1CPlayToCharmSession@@UEAA@XZ @ 0x180397FDC
 * Callers:
 *     ??_GCPlayToCharmSession@@UEAAPEAXI@Z @ 0x1803981D0 (--_GCPlayToCharmSession@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1CLockScreenInterop@@QEAA@XZ @ 0x18004A170 (--1CLockScreenInterop@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18008D1A4 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?Revoke@AgileGitPtr@@QEAAJXZ @ 0x1800BAA20 (-Revoke@AgileGitPtr@@QEAAJXZ.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     ?RemoveAndReleaseAll@?$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@@VCPlayToCharmSessionStateCompareHelper@@@@QEAAXXZ @ 0x18039A918 (-RemoveAndReleaseAll@-$CSimplePointerArray@VCPlayToCharmSessionState@@VCTContainer_PolicyNewMem@.c)
 *     ?_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z @ 0x18039C6CC (-_GetSessionManager@CPlayToCharmSession@@AEAAJPEAPEAUINowPlayingSessionManager@@@Z.c)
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
    AgileGitPtr::Revoke((CPlayToCharmSession *)((char *)this + 88));
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 7);
  CSimplePointerArray<CPlayToCharmSessionState,CTContainer_PolicyNewMem,CPlayToCharmSessionStateCompareHelper>::RemoveAndReleaseAll((char *)this + 248);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)this + 248);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 192);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 168);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 144);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 13);
  CLockScreenInterop::~CLockScreenInterop((CPlayToCharmSession *)((char *)this + 96));
  CLockScreenInterop::~CLockScreenInterop((CPlayToCharmSession *)((char *)this + 88));
  CLockScreenInterop::~CLockScreenInterop((CPlayToCharmSession *)((char *)this + 80));
  CLockScreenInterop::~CLockScreenInterop((CPlayToCharmSession *)((char *)this + 72));
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>((__int64)this);
}
