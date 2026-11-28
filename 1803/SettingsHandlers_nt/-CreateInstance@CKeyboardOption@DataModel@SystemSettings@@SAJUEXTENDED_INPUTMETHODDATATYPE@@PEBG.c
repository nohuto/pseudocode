/*
 * XREFs of ?CreateInstance@CKeyboardOption@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEBG1PEAPEAUISettingItem@23@@Z @ 0x18003AECC
 * Callers:
 *     ?GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18003B210 (-GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISett.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCKeyboardOption@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardOption@DataModel@SystemSettings@@@Z @ 0x18003A990 (--$MakeAndInitialize@VCKeyboardOption@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CKeyboardOption::CreateInstance(
        _OWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4)
{
  int v8; // eax
  unsigned int v9; // edi
  _OWORD *v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v8 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardOption,SystemSettings::DataModel::CKeyboardOption,>(&v15);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v10 = (_OWORD *)(v15 + 240);
    v11 = 15LL;
    do
    {
      *v10 = *a1;
      v10[1] = a1[1];
      v10[2] = a1[2];
      v10[3] = a1[3];
      v10[4] = a1[4];
      v10[5] = a1[5];
      v10[6] = a1[6];
      v10 += 8;
      *(v10 - 1) = a1[7];
      a1 += 8;
      --v11;
    }
    while ( v11 );
    *v10 = *a1;
    *((_DWORD *)v10 + 4) = *((_DWORD *)a1 + 4);
    *(_QWORD *)(v15 + 2184) = a2;
    *(_QWORD *)(v15 + 2192) = a3;
    v12 = v15;
    v15 = 0LL;
    *a4 = v12;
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return v9;
}
