/*
 * XREFs of ?IsImeStatusNotificationEnabled@CIMECommonLogic@@QEAA_NXZ @ 0x180054634
 * Callers:
 *     ?GetValue@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180050E60 (-GetValue@CJapaneseIME_IsImeStatusNotificationEnabled@DataModel@SystemSettings@@MEAA_NXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800200D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall CIMECommonLogic::IsImeStatusNotificationEnabled(CIMECommonLogic *this)
{
  char v1; // bl
  int ValueW; // eax
  bool v3; // sf
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v6; // [rsp+50h] [rbp+8h] BYREF
  int v7; // [rsp+54h] [rbp+Ch]
  int v8; // [rsp+58h] [rbp+10h] BYREF

  v7 = HIDWORD(this);
  v6 = 4;
  v1 = 1;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\IME\\15.0\\IMEJP\\MSIME",
             L"ShowImeModeNotification",
             0x18u,
             0LL,
             &v8,
             &v6);
  v3 = ValueW < 0;
  if ( ValueW > 0 )
  {
    ValueW = (unsigned __int16)ValueW | 0x80070000;
    v3 = ValueW < 0;
  }
  if ( v3 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1053LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionlogic.cpp",
      (const char *)(unsigned int)ValueW);
  }
  else if ( v6 == 4 )
  {
    return v8 != 0;
  }
  return v1;
}
