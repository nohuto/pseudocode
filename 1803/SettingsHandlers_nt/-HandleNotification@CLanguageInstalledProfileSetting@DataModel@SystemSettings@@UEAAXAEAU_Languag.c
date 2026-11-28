/*
 * XREFs of ?HandleNotification@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@UEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x180043EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x1800476DC (-_UpdateLanguageDescription@CLanguageInstalledProfileSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180089B58 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??8?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z @ 0x1800D45F8 (--8-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA_NPEBG@Z.c)
 *     ?IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z @ 0x180163FCC (-IsPrimaryLanguage@CLanguageLogicSingleton@@QEAA_NPEBG@Z.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164AA4 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageInstalledProfileSetting::HandleNotification(
        SystemSettings::DataModel::CLanguageInstalledProfileSetting *this,
        struct _LanguageSettingNotificationItem *a2)
{
  int v2; // eax
  SystemSettings::DataModel::CLanguageInstalledProfileSetting *v4; // rbx
  const unsigned __int16 **v5; // rsi

  v2 = *(_DWORD *)a2;
  v4 = this;
  if ( *(int *)a2 >= 8 )
  {
    if ( v2 <= 9 )
      goto LABEL_8;
    if ( v2 == 10 )
    {
LABEL_13:
      SystemSettings::DataModel::CLanguageInstalledProfileSetting::_UpdateLanguageDescription(this);
      return;
    }
    if ( v2 <= 12 )
    {
LABEL_8:
      v5 = (const unsigned __int16 **)((char *)this + 320);
      if ( !(unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::operator==(
                               (char *)this + 320,
                               *((_QWORD *)a2 + 1)) )
        return;
      *((_DWORD *)v4 + 104) = *((_DWORD *)a2 + 14);
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CLanguageInstalledProfileSetting *)((char *)v4 + 64),
        (const unsigned __int16 *)&stru_1802EA8A8);
      if ( *(_DWORD *)a2 == 11
        && CLanguageLogicSingleton::IsPrimaryLanguage(
             (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
             *v5) )
      {
        CLanguageLogicSingleton::UpdatePrimaryLanguageProfile(
          (CLanguageLogicSingleton *)&CLanguageLogicSingleton::s_languageLogicSingleton,
          *v5);
      }
      this = v4;
      goto LABEL_13;
    }
    if ( v2 == 14 || (unsigned int)(v2 - 17) <= 3 )
      goto LABEL_13;
  }
}
