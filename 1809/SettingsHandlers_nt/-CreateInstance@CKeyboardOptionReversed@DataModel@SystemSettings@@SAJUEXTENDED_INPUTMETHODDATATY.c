/*
 * XREFs of ?CreateInstance@CKeyboardOptionReversed@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEBG1PEAPEAUISettingItem@23@@Z @ 0x180042634
 * Callers:
 *     ?GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800427B0 (-GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISett.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     ??$MakeAndInitialize@VCKeyboardOptionReversed@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardOptionReversed@DataModel@SystemSettings@@@Z @ 0x1800420E8 (--$MakeAndInitialize@VCKeyboardOptionReversed@DataModel@SystemSettings@@V123@$$V@Details@WRL@Mic.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardOptionReversed::CreateInstance(
        const void *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  _QWORD *v8; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  _QWORD *v11; // [rsp+50h] [rbp+18h] BYREF

  *a4 = 0LL;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardOptionReversed,SystemSettings::DataModel::CKeyboardOptionReversed,>((__int64 *)&v11);
  v7 = v6;
  if ( v6 >= 0 )
  {
    memcpy_0(v11 + 30, a1, 0x794uLL);
    v11[273] = L"disableShiftLock";
    v11[274] = L"SystemSettings_Keyboard_IsShiftLockDisabled_Description";
    v8 = v11;
    v11 = 0LL;
    *a4 = v8;
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xDB,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
      (const char *)(unsigned int)v6,
      -2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v7;
}
