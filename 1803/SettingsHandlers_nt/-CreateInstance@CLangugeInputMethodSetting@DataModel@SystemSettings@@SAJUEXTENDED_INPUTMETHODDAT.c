/*
 * XREFs of ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z @ 0x1801105E8
 * Callers:
 *     ?HandleNotification@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x180112800 (-HandleNotification@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMeth.c)
 *     ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x180112A90 (-HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInputMethodSetting@DataModel@SystemSettings@@@12@XZ @ 0x18010D2A0 (--$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(
        _OWORD *a1,
        char a2,
        __int64 *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  __int64 v10; // rcx
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLangugeInputMethodSetting,>(&v12);
  v6 = v12 == 0 ? 0x8007000E : 0;
  if ( v12 )
  {
    *(_BYTE *)(v12 + 248) = a2;
    v7 = 15LL;
    v8 = (_OWORD *)(v12 + 256);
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
      v9 = a1[7];
      a1 += 8;
      *(v8 - 1) = v9;
      --v7;
    }
    while ( v7 );
    *v8 = *a1;
    *((_DWORD *)v8 + 4) = *((_DWORD *)a1 + 4);
    v10 = v12;
    v12 = 0LL;
    *a3 = v10;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v6;
}
