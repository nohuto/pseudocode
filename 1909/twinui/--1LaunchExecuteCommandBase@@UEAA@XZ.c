/*
 * XREFs of ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x180055724
 * Callers:
 *     ??_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z @ 0x180058C30 (--_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteCommandHandlerCapability@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18014A320 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteC.c)
 *     ??_GLaunchExecuteCommandBase@@UEAAPEAXI@Z @ 0x18014A370 (--_GLaunchExecuteCommandBase@@UEAAPEAXI@Z.c)
 *     ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x18014C3C4 (--1DesktopAppXExecuteCommandBase@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180058938 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall LaunchExecuteCommandBase::~LaunchExecuteCommandBase(LaunchExecuteCommandBase *this)
{
  __int64 v2; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 19);
  LOBYTE(v2) = 1;
  std::wstring::_Tidy((char *)this + 120, v2, 0LL);
  WindowsDeleteString(*((HSTRING *)this + 11));
  *((_QWORD *)this + 11) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 10));
  *((_QWORD *)this + 10) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 4);
  CThreadRefTaker::~CThreadRefTaker(this);
}
