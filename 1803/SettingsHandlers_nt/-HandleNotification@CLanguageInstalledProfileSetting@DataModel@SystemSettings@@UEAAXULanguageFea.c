/*
 * XREFs of ?HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXULanguageFeaturesOnDemandNotificationData@@@Z @ 0x180043F50
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateLanguageFeaturesInstallState@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1800478A4 (-_UpdateLanguageFeaturesInstallState@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800D45F8 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::CLanguageInstalledProfileSetting *v3; // rcx

  switch ( *(_DWORD *)a2 )
  {
    case 0:
      v3 = (SystemSettings::DataModel::CLanguageInstalledProfileSetting *)(a1 - 32);
LABEL_8:
      SystemSettings::DataModel::CLanguageInstalledProfileSetting::_UpdateLanguageFeaturesInstallState(v3);
      return;
    case 1:
      if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
                               a1 + 288,
                               *(_QWORD *)(a2 + 8)) )
        return;
      v3 = (SystemSettings::DataModel::CLanguageInstalledProfileSetting *)(a1 - 32);
      goto LABEL_8;
    case 2:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
        a1 + 288,
        *(_QWORD *)(a2 + 8));
      break;
  }
}
