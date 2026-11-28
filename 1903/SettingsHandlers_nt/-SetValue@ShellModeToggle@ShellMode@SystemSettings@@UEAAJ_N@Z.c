/*
 * XREFs of ?SetValue@ShellModeToggle@ShellMode@SystemSettings@@UEAAJ_N@Z @ 0x1800FB420
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800B0024 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800FAA18 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::ShellMode::ShellModeToggle::SetValue(
        SystemSettings::ShellMode::ShellModeToggle *this,
        unsigned __int8 a2)
{
  void **v4; // r9
  int ImmersiveShellComponentInterface; // ebx
  unsigned int v6; // r8d
  struct _GUID v8; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)&v8.Data1 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  ImmersiveShellComponentInterface = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
                                       (SystemSettings::DataModel *)&GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
                                       &v8,
                                       v4);
  if ( ImmersiveShellComponentInterface >= 0 )
    ImmersiveShellComponentInterface = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)&v8.Data1 + 32LL))(
                                         *(_QWORD *)&v8.Data1,
                                         a2,
                                         4LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"QuickActionIsActive", v6);
  return (unsigned int)ImmersiveShellComponentInterface;
}
