/*
 * XREFs of ?HandleNotification@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x18013FD50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     memcpy_0 @ 0x180019D48 (memcpy_0.c)
 *     ?InsertAtInternal@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@AEAAJIPEAUISettingItem@DataModel@SystemSettings@@_N@Z @ 0x1800C5E68 (-InsertAtInternal@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicat.c)
 *     ?CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDATATYPE@@_NPEAPEAV123@@Z @ 0x18013EC98 (-CreateInstance@CLangugeInputMethodSetting@DataModel@SystemSettings@@SAJUEXTENDED_INPUTMETHODDAT.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CLanguageAddInputMethodSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageAddInputMethodSetting *this,
        const void **a2)
{
  _BYTE v3[1960]; // [rsp+30h] [rbp-7A8h] BYREF
  __int64 v4; // [rsp+7E8h] [rbp+10h] BYREF

  if ( *(_DWORD *)a2 == 2 )
  {
    v4 = 0LL;
    memcpy_0(v3, a2[2], 0x794uLL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
    if ( (int)SystemSettings::DataModel::CLangugeInputMethodSetting::CreateInstance(v3, 1, &v4) >= 0 )
      Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::InsertAtInternal(
        *((_QWORD *)this + 7),
        0,
        v4,
        1);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v4);
  }
}
