/*
 * XREFs of ?CreateInstance@CKeyboardOptionReversed@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEBG1PEAPEAUISettingItem@23@@Z @ 0x18003AFF0
 * Callers:
 *     ?GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18003B210 (-GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISett.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCKeyboardOptionReversed@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardOptionReversed@DataModel@SystemSettings@@@Z @ 0x18003AA4C (--$MakeAndInitialize@VCKeyboardOptionReversed@DataModel@SystemSettings@@V123@$$V@Details@WRL@Mic.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardOptionReversed::CreateInstance(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  int v6; // eax
  unsigned int v7; // edi
  _OWORD *v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+50h] [rbp+18h] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardOptionReversed,SystemSettings::DataModel::CKeyboardOptionReversed,>(&v13);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = (_OWORD *)(v13 + 240);
    v9 = 15LL;
    do
    {
      *v8 = *a1;
      v8[1] = a1[1];
      v8[2] = a1[2];
      v8[3] = a1[3];
      v8[4] = a1[4];
      v8[5] = a1[5];
      v8[6] = a1[6];
      v8 += 8;
      *(v8 - 1) = a1[7];
      a1 += 8;
      --v9;
    }
    while ( v9 );
    *v8 = *a1;
    *((_DWORD *)v8 + 4) = *((_DWORD *)a1 + 4);
    *(_QWORD *)(v13 + 2184) = L"disableShiftLock";
    *(_QWORD *)(v13 + 2192) = L"SystemSettings_Keyboard_IsShiftLockDisabled_Description";
    v10 = v13;
    v13 = 0LL;
    *a4 = v10;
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v7;
}
