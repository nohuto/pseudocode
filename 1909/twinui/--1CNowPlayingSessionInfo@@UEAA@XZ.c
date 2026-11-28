/*
 * XREFs of ??1CNowPlayingSessionInfo@@UEAA@XZ @ 0x1804064A8
 * Callers:
 *     ??_ECNowPlayingSessionInfo@@UEAAPEAXI@Z @ 0x180406540 (--_ECNowPlayingSessionInfo@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_qd @ 0x18038A6AC (WPP_SF_qd.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CNowPlayingSessionInfo::~CNowPlayingSessionInfo(CNowPlayingSessionInfo *this)
{
  int v2; // [rsp+20h] [rbp-28h]

  *(_QWORD *)this = &CNowPlayingSessionInfo::`vftable'{for `INowPlayingSessionInfo'};
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,INowPlayingSessionInfo,Microsoft::WRL::FtmBase>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>>'};
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    v2 = *((_DWORD *)this + 20);
    WPP_SF_qd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0xAu,
      (__int64)&WPP_d3c4645499f53d371735dba92c38b89b_Traceguids,
      *((_QWORD *)this + 9),
      v2);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 48);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
}
