/*
 * XREFs of ?_FireSqm@CNotificationsSettingProvider@@AEAAXK@Z @ 0x180379974
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1803794D0 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

void __fastcall CNotificationsSettingProvider::_FireSqm(
        CNotificationsSettingProvider *this,
        unsigned int dwSettingValue)
{
  _SQM_STREAM_ENTRY streamRow[3]; // [rsp+20h] [rbp-48h] BYREF

  memset_0(&streamRow[0].val, 0, 0x28uLL);
  streamRow[2].val.dwVal = dwSettingValue;
  streamRow[0].val.dwVal = 3;
  streamRow[0].dwType = 1;
  streamRow[1].val.dwVal = 1;
  streamRow[1].dwType = 1;
  streamRow[2].dwType = 1;
  ((void (__fastcall *)(_QWORD, __int64, __int64, _SQM_STREAM_ENTRY *))WinSqmAddToStream)(0LL, 8525LL, 3LL, streamRow);
}
