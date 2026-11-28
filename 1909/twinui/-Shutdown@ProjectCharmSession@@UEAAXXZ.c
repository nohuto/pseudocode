/*
 * XREFs of ?Shutdown@ProjectCharmSession@@UEAAXXZ @ 0x18039F200
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1801713E4 (WPP_SF_.c)
 *     ?ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ @ 0x18039F2C8 (-ShutdownDeviceUninstaller@ProjectCharmSession@@AEAAXXZ.c)
 */

void __fastcall ProjectCharmSession::Shutdown(ProjectCharmSession *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xBu, (__int64)&WPP_04db6abceb4f3a4803af0ee5f559c7c9_Traceguids);
  }
  ProjectCharmSession::ShutdownDeviceUninstaller(this);
  v2 = *((_QWORD *)this + 17);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 17);
  }
  v3 = *((_QWORD *)this + 15);
  if ( v3 )
  {
    if ( *((_QWORD *)this + 16) )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 48LL))(v3, *((_QWORD *)this + 16));
      *((_QWORD *)this + 16) = 0LL;
      v3 = *((_QWORD *)this + 15);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 32LL))(v3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 15);
  }
}
