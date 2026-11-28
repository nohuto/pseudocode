/*
 * XREFs of ??1LaunchExecuteCommandBase@@UEAA@XZ @ 0x180010D00
 * Callers:
 *     ??_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z @ 0x180010370 (--_ECAssociationLaunchExecuteCommand@@UEAAPEAXI@Z.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteCommandApplicationHostEnvironment@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800D2C40 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VLaunchExecuteCommandBase@@UIExecuteC.c)
 *     ??_GLaunchExecuteCommandBase@@UEAAPEAXI@Z @ 0x1800D2C80 (--_GLaunchExecuteCommandBase@@UEAAPEAXI@Z.c)
 *     ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x1800D440C (--1DesktopAppXExecuteCommandBase@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180023E0C (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x18004226C (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall LaunchExecuteCommandBase::~LaunchExecuteCommandBase(HSTRING *this)
{
  __int64 v2; // rdx

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(this + 19);
  LOBYTE(v2) = 1;
  std::wstring::_Tidy(this + 15, v2, 0LL);
  WindowsDeleteString(this[11]);
  this[11] = 0LL;
  WindowsDeleteString(this[10]);
  this[10] = 0LL;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 4);
  CThreadRefTaker::~CThreadRefTaker((CThreadRefTaker *)this);
}
