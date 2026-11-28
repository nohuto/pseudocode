/*
 * XREFs of ?CreateInstance@CKeyboardOptionSettingsDB@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@PEAPEAUIInspectable@@@Z @ 0x18003B11C
 * Callers:
 *     ?GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800F85A0 (-GetProperty@CKeyboardInstalledProfilesSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$MakeAndInitialize@VCKeyboardOptionSettingsDB@DataModel@SystemSettings@@V123@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCKeyboardOptionSettingsDB@DataModel@SystemSettings@@@Z @ 0x18003AB08 (--$MakeAndInitialize@VCKeyboardOptionSettingsDB@DataModel@SystemSettings@@V123@$$V@Details@WRL@M.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardOptionSettingsDB::CreateInstance(_OWORD *a1, __int64 *a2)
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
  v4 = Microsoft::WRL::Details::MakeAndInitialize<SystemSettings::DataModel::CKeyboardOptionSettingsDB,SystemSettings::DataModel::CKeyboardOptionSettingsDB,>(&v13);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = 15LL;
    v7 = (_OWORD *)(v13 + 32);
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
      (void *)0x43,
      (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardoptionhandlers.cpp",
      (const char *)(unsigned int)v4,
      v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v5;
}
