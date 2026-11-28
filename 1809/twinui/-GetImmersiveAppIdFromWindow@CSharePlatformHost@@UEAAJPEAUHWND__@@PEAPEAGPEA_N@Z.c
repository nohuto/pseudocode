/*
 * XREFs of ?GetImmersiveAppIdFromWindow@CSharePlatformHost@@UEAAJPEAUHWND__@@PEAPEAGPEA_N@Z @ 0x1803675E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z @ 0x1803F42DC (-IsLegacySnappedApp@ImmersiveApplicationLayout@@YA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z @ 0x180417FF8 (-FindApplication@CallerIdentity@@YAJPEAUHWND__@@PEAPEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GetImmersiveAppIdFromWindow(
        CSharePlatformHost *this,
        struct IUnknown *a2,
        unsigned __int16 **a3,
        bool *a4)
{
  struct IImmersiveApplication **v7; // r8
  int Application; // ebx
  struct IImmersiveApplication *v9; // rdx
  HWND__ v11[2]; // [rsp+20h] [rbp-18h] BYREF

  *(_QWORD *)&v11[0].unused = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11[0].unused);
  Application = CallerIdentity::FindApplication(a2, v11, v7);
  if ( Application >= 0 )
  {
    Application = (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 **))(**(_QWORD **)&v11[0].unused + 32LL))(
                    *(_QWORD *)&v11[0].unused,
                    a3);
    if ( a4 )
      *a4 = ImmersiveApplicationLayout::IsLegacySnappedApp(*(ImmersiveApplicationLayout **)&v11[0].unused, v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11[0].unused);
  return (unsigned int)Application;
}
