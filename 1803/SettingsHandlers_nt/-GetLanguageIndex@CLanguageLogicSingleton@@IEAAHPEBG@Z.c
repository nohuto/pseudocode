/*
 * XREFs of ?GetLanguageIndex@CLanguageLogicSingleton@@IEAAHPEBG@Z @ 0x18004EE18
 * Callers:
 *     ?MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18004FC48 (-MoveDownLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x18005000C (-MoveUpLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z @ 0x180164774 (-RemoveLanguageProfile@CLanguageLogicSingleton@@QEAAJPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___ @ 0x180160584 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___pt_ea_180160584.c)
 */

__int64 __fastcall CLanguageLogicSingleton::GetLanguageIndex(CLanguageLogicSingleton *this, const unsigned __int16 *a2)
{
  _QWORD v5[2]; // [rsp+20h] [rbp-78h] BYREF
  int v6; // [rsp+30h] [rbp-68h] BYREF
  const unsigned __int16 *v7; // [rsp+38h] [rbp-60h]
  unsigned int v8; // [rsp+74h] [rbp-24h]

  memset_0(&v6, 0, 0x58uLL);
  v8 = -1;
  v5[0] = L"LanguageInstalledProfilesCollection";
  v6 = 13;
  v5[1] = &v6;
  v7 = a2;
  SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_734baa67d537b7ad8f9d6bdf42fb2c35___(
    this,
    v5);
  return v8;
}
