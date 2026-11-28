/*
 * XREFs of ?SetValue@CInkTypePersonalizationSetting@SpeechPrivacy@SystemSettings@@UEAAJ_N@Z @ 0x1800CA570
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateU0zzzqqtqzzzdz_EventWriteTransfer @ 0x1800C90E0 (McTemplateU0zzzqqtqzzzdz_EventWriteTransfer.c)
 *     ?GetUserSIDString@@YAJPEAG@Z @ 0x1800C9358 (-GetUserSIDString@@YAJPEAG@Z.c)
 *     ?SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@Z @ 0x1800C98B8 (-SetSpeechPersonalization@CSpeechSettingsManagerSingleton@SpeechPrivacy@SystemSettings@@QEAAJ_N@.c)
 *     ?DeleteIMEHistory@@YAJ_N@Z @ 0x1800F86F8 (-DeleteIMEHistory@@YAJ_N@Z.c)
 *     ?DeleteUserDictionary@@YAJXZ @ 0x1800FCCA8 (-DeleteUserDictionary@@YAJXZ.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting::SetValue(
        SystemSettings::SpeechPrivacy::CInkTypePersonalizationSetting *this)
{
  char v1; // bl
  int v3; // edi
  int UserSIDString; // eax
  bool v5; // cl
  const WCHAR *v6; // r8
  const WCHAR *v7; // r8
  int v8; // ebx
  int v9; // eax
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-278h]
  int v12; // [rsp+38h] [rbp-260h]
  int v13; // [rsp+50h] [rbp-248h]
  int v14; // [rsp+58h] [rbp-240h]
  char v15[528]; // [rsp+70h] [rbp-228h] BYREF

  v1 = byte_180394358;
  v3 = SystemSettings::SpeechPrivacy::CSpeechSettingsManagerSingleton::SetSpeechPersonalization(
         this,
         byte_180394358 == 0);
  memset_0(v15, 0, 0x208uLL);
  UserSIDString = GetUserSIDString(v15);
  if ( v3 < 0 )
  {
    if ( (Microsoft_Windows_Privacy_Auditing_PersonalInkingAndTypingEnableBits & 8) != 0 )
    {
      v7 = (const WCHAR *)v15;
      if ( UserSIDString < 0 )
        v7 = &pszDefault;
      McTemplateU0zzzqqtqzzzdz_EventWriteTransfer(
        v1 == 0,
        &UserGlobalPersonalInkTypeChangedFailureEvent,
        v7,
        (const WCHAR *)this + 124,
        v11,
        v1 != 0,
        v1 == 0,
        v12,
        v1 != 0,
        v7,
        v13,
        v14,
        v3,
        *((const WCHAR **)this + 30));
    }
  }
  else if ( (Microsoft_Windows_Privacy_Auditing_PersonalInkingAndTypingEnableBits & 4) != 0 )
  {
    v6 = (const WCHAR *)v15;
    if ( UserSIDString < 0 )
      v6 = &pszDefault;
    McTemplateU0zzzqqtqzzzdz_EventWriteTransfer(
      v1 != 0,
      &UserGlobalPersonalInkTypeChangedSuccessEvent,
      v6,
      (const WCHAR *)this + 124,
      v11,
      v1 != 0,
      v1 == 0,
      v12,
      v1 == 0,
      v6,
      v13,
      v14,
      v3,
      *((const WCHAR **)this + 30));
  }
  v8 = DeleteIMEHistory(v5);
  v9 = DeleteUserDictionary();
  if ( v8 < 0 || v9 < 0 )
    result = 2147500037LL;
  else
    result = 0LL;
  if ( v3 < 0 )
    return (unsigned int)v3;
  return result;
}
