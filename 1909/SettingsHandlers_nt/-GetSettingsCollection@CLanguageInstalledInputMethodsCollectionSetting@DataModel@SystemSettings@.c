/*
 * XREFs of ?GetSettingsCollection@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x18013FB60
 * Callers:
 *     <none>
 * Callees:
 *     ?Clear@?$Vector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@U?$VectorOptions@PEAUISettingItem@DataModel@SystemSettings@@$00$00$0A@@5678@@Internal@Collections@Foundation@Windows@@UEAAJXZ @ 0x1800BB060 (-Clear@-$Vector@PEAUISettingItem@DataModel@SystemSettings@@U-$DefaultEqualityPredicate@PEAUISett.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x180146540 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x180146A80 (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 */

int __fastcall SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting::GetSettingsCollection(
        SystemSettings::DataModel::CLanguageInstalledInputMethodsCollectionSetting *this)
{
  CInputMethodsData *v2; // rcx
  int result; // eax
  __int64 v4; // rcx

  Windows::Foundation::Collections::Internal::Vector<SystemSettings::DataModel::ISettingItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<SystemSettings::DataModel::ISettingItem *>,Windows::Foundation::Collections::Internal::VectorOptions<SystemSettings::DataModel::ISettingItem *,1,1,0>>::Clear(*((_DWORD **)this + 26));
  result = CInputMethodsData::SetLanguage(v2, *((const unsigned __int16 **)this + 28));
  if ( result >= 0 )
    return CInputMethodsData::EnumerateInstalledInputMethods(v4, (char *)this - 32);
  return result;
}
