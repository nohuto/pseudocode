/*
 * XREFs of ?NotifySettingChanged@AeroSnapSingleton@MultiTasking@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@@Z @ 0x1801E1734
 * Callers:
 *     ?SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E1860 (-SetValue@MultiTaskingJointResize@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E18E0 (-SetValue@MultiTaskingSnapAssist@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z @ 0x1801E1960 (-SetValue@MultiTaskingSnapFill@MultiTasking@SystemSettings@@UEAAJ_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z @ 0x180007988 (-GetImmersiveShellComponentInterface@DataModel@SystemSettings@@YAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::AeroSnapSingleton::NotifySettingChanged(__int64 a1, unsigned int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax
  void **v5; // r9

  v2 = *(_QWORD *)&stru_1804692A8.Data1;
  result = *(_QWORD *)&stru_1804692A8.Data1 == 0LL ? 0x8007000E : 0;
  if ( !*(_QWORD *)&stru_1804692A8.Data1 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&stru_1804692A8);
    result = SystemSettings::DataModel::GetImmersiveShellComponentInterface(
               (SystemSettings::DataModel *)&unk_1803D3D90,
               &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7,
               &stru_1804692A8,
               v5);
    v2 = *(_QWORD *)&stru_1804692A8.Data1;
  }
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, a2);
  return result;
}
