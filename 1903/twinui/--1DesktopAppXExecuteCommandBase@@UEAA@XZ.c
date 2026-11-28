/*
 * XREFs of ??1DesktopAppXExecuteCommandBase@@UEAA@XZ @ 0x18014B624
 * Callers:
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x18014B7B0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VDesktopAppXExecuteCommandBase@@@WRL@.c)
 *     ??_EDesktopAppXExecuteCommandBase@@UEAAPEAXI@Z @ 0x18014B870 (--_EDesktopAppXExecuteCommandBase@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall DesktopAppXExecuteCommandBase::~DesktopAppXExecuteCommandBase(DesktopAppXExecuteCommandBase *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&this->m_assocElement);
  WindowsDeleteString(this->m_parameterTemplate.hstr_);
  this->m_parameterTemplate.hstr_ = 0LL;
  WindowsDeleteString(this->m_packageRelativeExecutable.hstr_);
  this->m_packageRelativeExecutable.hstr_ = 0LL;
  WindowsDeleteString(this->m_appUserModelId.hstr_);
  this->m_appUserModelId.hstr_ = 0LL;
  LaunchExecuteCommandBase::~LaunchExecuteCommandBase(this);
}
