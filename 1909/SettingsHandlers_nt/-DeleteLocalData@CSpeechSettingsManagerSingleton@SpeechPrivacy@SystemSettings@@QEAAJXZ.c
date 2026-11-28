/*
 * XREFs of ?DeleteLocalData@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJXZ @ 0x1801265C8
 * Callers:
 *     ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800553B0 (-SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z.c)
 *     ?Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180126AC0 (-Invoke@CSpeechPersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?DeleteUserDictionary@@YAJXZ @ 0x180064448 (-DeleteUserDictionary@@YAJXZ.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x180143E30 (-DeleteIMEHistory@@YAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::DeleteLocalData(
        SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton *this)
{
  int v1; // ebx
  int v2; // eax

  v1 = DeleteIMEHistory((bool)this);
  v2 = DeleteUserDictionary();
  if ( v1 < 0 || v2 < 0 )
    return 2147500037LL;
  else
    return 0LL;
}
