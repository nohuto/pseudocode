/*
 * XREFs of ?CreateInstance@CHardwareKeyboardDescription@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUISettingItem@23@@Z @ 0x18003ADE0
 * Callers:
 *     ?GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISettingItem@23@@Z @ 0x18003B210 (-GetSetting@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUISett.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCHardwareKeyboardDescription@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCHardwareKeyboardDescription@DataModel@SystemSettings@@@Z @ 0x18003A904 (--$MakeAndInitialize@VCHardwareKeyboardDescription@DataModel@SystemSettings@@V123@$$V@Details@WR.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHardwareKeyboardDescription::CreateInstance(_OWORD *a1, __int64 *a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 v6; // rax
  _OWORD *v7; // rcx
  __int128 v8; // xmm1
  __int64 v9; // rax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v13; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CHardwareKeyboardDescription,SystemSettings::DataModel::CHardwareKeyboardDescription,>(&v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = 15LL;
    v7 = (_OWORD *)(v13 + 208);
    do
    {
      *v7 = *a1;
      v7[1] = a1[1];
      v7[2] = a1[2];
      v7[3] = a1[3];
      v7[4] = a1[4];
      v7[5] = a1[5];
      v7[6] = a1[6];
      v7 += 8;
      v8 = a1[7];
      a1 += 8;
      *(v7 - 1) = v8;
      --v6;
    }
    while ( v6 );
    *v7 = *a1;
    *((_DWORD *)v7 + 4) = *((_DWORD *)a1 + 4);
    v9 = v13;
    v13 = 0LL;
    v5 = 0;
    *a2 = v9;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF2,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
      (const char *)(unsigned int)v4,
      v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v5;
}
