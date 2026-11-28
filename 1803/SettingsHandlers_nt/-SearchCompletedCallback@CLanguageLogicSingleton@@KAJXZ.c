/*
 * XREFs of ?SearchCompletedCallback@CLanguageLogicSingleton@@KAJXZ @ 0x180050580
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_&___ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___ @ 0x18004D774 (SystemSettings--DataModel--CSingletonHelper__LanguageSettingNotificationItem_-___ptr64_--_Notify.c)
 */

__int64 CLanguageLogicSingleton::SearchCompletedCallback(void)
{
  _DWORD v1[26]; // [rsp+20h] [rbp-68h] BYREF
  _DWORD *v2; // [rsp+90h] [rbp+8h] BYREF

  memset_0(v1, 0, 0x58uLL);
  v1[0] = 10;
  v2 = v1;
  SystemSettings::DataModel::CSingletonHelper__LanguageSettingNotificationItem_____ptr64_::_Notify__lambda_2246502b5bd980686a4a2ef95997cb50___(
    (__int64)&CLanguageLogicSingleton::s_languageLogicSingleton,
    &v2);
  return 0LL;
}
