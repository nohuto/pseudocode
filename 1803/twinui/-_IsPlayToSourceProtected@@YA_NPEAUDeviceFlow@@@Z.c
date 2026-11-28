/*
 * XREFs of ?_IsPlayToSourceProtected@@YA_NPEAUDeviceFlow@@@Z @ 0x1803F3674
 * Callers:
 *     ?_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ @ 0x1803F3148 (-_HandleUpdateErrorStringForContractMode@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z @ 0x1803F2CDC (-_GetPlayToCharmSession@@YAJPEAUDeviceFlow@@PEAPEAUIPlayToCharmSession@@@Z.c)
 */

char __fastcall _IsPlayToSourceProtected(struct DeviceFlow *a1)
{
  char v2; // di
  char v4; // [rsp+38h] [rbp+10h] BYREF
  struct IPlayToCharmSession *v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  v5 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  if ( (int)_GetPlayToCharmSession(a1, &v5) >= 0 )
  {
    v2 = 0;
    if ( (*(int (__fastcall **)(struct IPlayToCharmSession *, char *))(*(_QWORD *)v5 + 56LL))(v5, &v4) >= 0 )
      v2 = v4;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v5);
  return v2;
}
