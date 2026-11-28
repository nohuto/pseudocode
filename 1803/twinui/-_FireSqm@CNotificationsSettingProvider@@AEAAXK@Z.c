/*
 * XREFs of ?_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z @ 0x1802F7EE0
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1802F7A60 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

void __fastcall CNotificationsSettingProvider::_FireSqm(CNotificationsSettingProvider *this, int a2)
{
  int v3; // [rsp+20h] [rbp-48h] BYREF
  _DWORD v4[10]; // [rsp+28h] [rbp-40h] BYREF

  memset_0(v4, 0, sizeof(v4));
  v4[8] = a2;
  v4[0] = 3;
  v3 = 1;
  v4[4] = 1;
  v4[2] = 1;
  v4[6] = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, int *))WinSqmAddToStream)(0LL, 8525LL, 3LL, &v3);
}
