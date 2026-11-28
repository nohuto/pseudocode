/*
 * XREFs of ?_PlayToDestroy@DevicesUI@@AEAAXXZ @ 0x18043F550
 * Callers:
 *     ?OnDestroy@DevicesUI@@UEAAXXZ @ 0x18043D8C0 (-OnDestroy@DevicesUI@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x18043E8EC (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 */

void __fastcall DevicesUI::_PlayToDestroy(struct DeviceFlow **this)
{
  struct IPlayToCharmSession *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
  if ( (int)_GetPlayToCharmSession(this[86], &v2) >= 0 )
    (*(void (__fastcall **)(struct IPlayToCharmSession *))(*(_QWORD *)v2 + 80LL))(v2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v2);
}
