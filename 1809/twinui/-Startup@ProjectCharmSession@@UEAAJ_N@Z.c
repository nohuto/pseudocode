/*
 * XREFs of ?Startup@ProjectCharmSession@@UEAAJ_N@Z @ 0x18037F8A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_d @ 0x180156BD0 (WPP_SF_d.c)
 *     ?GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z @ 0x180373E50 (-GetDevicesCharmProjectionManagerInstance@@YAJPEAPEAUIDevicesCharmProjectionManager@@@Z.c)
 *     ??$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PEAVProjectCharmSession@@@Details@WRL@Microsoft@@YAJPEAPEAUIAvailableMiracastDeviceEnumerator@@$$QEAPEAVProjectCharmSession@@@Z @ 0x18037DC8C (--$MakeAndInitialize@VAvailableMiracastDeviceEnumerator@@UIAvailableMiracastDeviceEnumerator@@PE.c)
 */

__int64 __fastcall ProjectCharmSession::Startup(ProjectCharmSession *this, unsigned __int8 a2)
{
  int DevicesCharmProjectionManagerInstance; // ebx
  _QWORD *v5; // rsi
  ProjectCharmSession *v7; // [rsp+30h] [rbp+8h] BYREF

  DevicesCharmProjectionManagerInstance = 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xAu, (__int64)&WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids, a2);
  }
  *((_BYTE *)this + 112) = a2;
  v5 = (_QWORD *)((char *)this + 120);
  if ( !*((_QWORD *)this + 15) )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
    DevicesCharmProjectionManagerInstance = GetDevicesCharmProjectionManagerInstance((struct IDevicesCharmProjectionManager **)this + 15);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
    DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 24LL))(*v5);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
    DevicesCharmProjectionManagerInstance = (*(__int64 (__fastcall **)(_QWORD, char *, char *))(*(_QWORD *)*v5 + 40LL))(
                                              *v5,
                                              (char *)this + 8,
                                              (char *)this + 128);
    if ( DevicesCharmProjectionManagerInstance < 0 )
      goto LABEL_12;
  }
  if ( !*((_QWORD *)this + 17) )
  {
    v7 = this;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
    DevicesCharmProjectionManagerInstance = Microsoft::WRL::Details::MakeAndInitialize<AvailableMiracastDeviceEnumerator,IAvailableMiracastDeviceEnumerator,ProjectCharmSession *>(
                                              (_QWORD *)this + 17,
                                              &v7);
  }
  if ( DevicesCharmProjectionManagerInstance < 0 )
LABEL_12:
    (*(void (__fastcall **)(ProjectCharmSession *))(*(_QWORD *)this + 32LL))(this);
  return (unsigned int)DevicesCharmProjectionManagerInstance;
}
