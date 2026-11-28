/*
 * XREFs of ?SetPrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x1801649B8
 * Callers:
 *     ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48 (-MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C (-MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180050698 (-SetDisplayLanguage@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?Invoke@CLanguageSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801130E0 (-Invoke@CLanguageSetPrimarySetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?Notify@?$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXAEAU_LanguageSettingNotificationItem@@@Z @ 0x18005039C (-Notify@-$CSingletonHelper@AEAU_LanguageSettingNotificationItem@@@DataModel@SystemSettings@@QEAA.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800B956C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164AA4 (-UpdatePrimaryLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CLanguageLogicSingleton::SetPrimaryLanguageProfile(
        CLanguageLogicSingleton *this,
        unsigned __int16 *a2)
{
  int updated; // ebx
  int v6; // [rsp+20h] [rbp-68h] BYREF
  __int64 v7; // [rsp+28h] [rbp-60h]

  updated = CLanguageLogicSingleton::UpdatePrimaryLanguageProfile(this, a2);
  if ( updated >= 0 )
  {
    updated = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)this + 184,
                (char *)a2,
                0xFFFFFFFFFFFFFFFFuLL);
    if ( updated >= 0 )
    {
      memset_0(&v6, 0, 0x58uLL);
      v7 = *((_QWORD *)this + 23);
      v6 = 14;
      SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::Notify(
        (__int64)this,
        (__int64)&v6);
    }
  }
  return (unsigned int)updated;
}
