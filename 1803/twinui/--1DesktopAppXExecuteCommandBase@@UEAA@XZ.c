/*
 * XREFs of ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x1800D440C
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x1800D4470 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@.c)
 *     ??_EDesktopAppXExecuteCommandBase@@UEAAPEAXI@Z @ 0x1800D44B0 (--_EDesktopAppXExecuteCommandBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall DesktopAppXExecuteCommandBase::~DesktopAppXExecuteCommandBase(DesktopAppXExecuteCommandBase *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 27);
  WindowsDeleteString(*((HSTRING *)this + 25));
  *((_QWORD *)this + 25) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 24));
  *((_QWORD *)this + 24) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 23));
  *((_QWORD *)this + 23) = 0LL;
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase((HSTRING *)this);
}
