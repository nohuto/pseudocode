/*
 * XREFs of ?CreateInstance@CKeyboardOption@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEBG1PEAPEAUISettingItem@23@@Z @ 0x18004255C
 * Callers:
 *     ?GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x1800427B0 (-GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISett.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     ??$MakeAndInitialize@VCKeyboardOption@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardOption@DataModel@SystemSettings@@@Z @ 0x180042028 (--$MakeAndInitialize@VCKeyboardOption@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardOption::CreateInstance(
        const void *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  _QWORD *v10; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _QWORD *v13; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardOption,SystemSettings::DataModel::CKeyboardOption,>((__int64 *)&v13);
  v9 = v8;
  if ( v8 >= 0 )
  {
    memcpy_0(v13 + 30, a1, 0x794uLL);
    v13[273] = a2;
    v13[274] = a3;
    v10 = v13;
    v13 = 0LL;
    *a4 = v10;
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x7B,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
      (const char *)(unsigned int)v8,
      -2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v9;
}
