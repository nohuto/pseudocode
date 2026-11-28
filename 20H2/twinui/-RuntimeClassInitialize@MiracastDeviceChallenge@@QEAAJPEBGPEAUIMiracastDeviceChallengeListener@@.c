/*
 * XREFs of ?RuntimeClassInitialize@MiracastDeviceChallenge@@QEAAJPEBGPEAUIMiracastDeviceChallengeListener@@@Z @ 0x18036F5B4
 * Callers:
 *     ??$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailableMiracastDeviceEnumerator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMiracastDeviceChallenge@@AEAY0BAE@G$$QEAPEAVAvailableMiracastDeviceEnumerator@@@Z @ 0x18036D440 (--$MakeAndInitialize@VMiracastDeviceChallenge@@UIMiracastDeviceChallenge@@AEAY0BAE@GPEAVAvailabl.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801BC7F4 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall MiracastDeviceChallenge::RuntimeClassInitialize(
        MiracastDeviceChallenge *this,
        char *a2,
        struct IMiracastDeviceChallengeListener *a3)
{
  struct IMiracastDeviceChallengeListener *v3; // rax
  int v7; // edi
  struct IMiracastDeviceChallengeListener *v9; // [rsp+30h] [rbp+8h] BYREF

  v3 = (struct IMiracastDeviceChallengeListener *)*((_QWORD *)this + 9);
  if ( v3 != a3 )
  {
    if ( a3 )
    {
      (*(void (__fastcall **)(struct IMiracastDeviceChallengeListener *))(*(_QWORD *)a3 + 8LL))(a3);
      v3 = (struct IMiracastDeviceChallengeListener *)*((_QWORD *)this + 9);
    }
    v9 = v3;
    *((_QWORD *)this + 9) = a3;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
         (__int64)this + 48,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v7 < 0 )
    (*(void (__fastcall **)(MiracastDeviceChallenge *))(*(_QWORD *)this + 24LL))(this);
  return (unsigned int)v7;
}
