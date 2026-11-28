/*
 * XREFs of ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z @ 0x18011D798
 * Callers:
 *     ?HandleNotification@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x18011E8D0 (-HandleNotification@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMeth.c)
 *     ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x18011E970 (-HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memcpy_0 @ 0x180019888 (memcpy_0.c)
 *     ??$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInputMethodSetting@DataModel@SystemSettings@@@12@XZ @ 0x18011C478 (--$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(
        const void *a1,
        char a2,
        __int64 *a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLangugeInputMethodSetting,>(&v9);
  v6 = v9 == 0 ? 0x8007000E : 0;
  if ( v9 )
  {
    *(_BYTE *)(v9 + 248) = a2;
    memcpy_0((void *)(v9 + 256), a1, 0x794uLL);
    v7 = v9;
    v9 = 0LL;
    *a3 = v7;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v6;
}
