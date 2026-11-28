/*
 * XREFs of ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z @ 0x1800F24A4
 * Callers:
 *     ?HandleNotification@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800F2FC0 (-HandleNotification@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMeth.c)
 *     ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x1800F33E0 (-HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UE.c)
 * Callees:
 *     ??$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLangugeInputMethodSetting@DataModel@SystemSettings@@@12@XZ @ 0x1800F4E20 (--$Make@VCLangugeInputMethodSetting@DataModel@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-$.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(
        const void *a1,
        char a2,
        _QWORD *a3)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  Microsoft::WRL::Details::Make<SystemSettings::DataModel::CLangugeInputMethodSetting,>(&v8);
  v6 = v8 == 0 ? 0x8007000E : 0;
  if ( v8 )
  {
    *(_BYTE *)(v8 + 248) = a2;
    memcpy_0((void *)(v8 + 256), a1, 0x794uLL);
    *a3 = v8;
  }
  return v6;
}
