/*
 * XREFs of ?SetUserLastAccessTime@@YAXPEBG@Z @ 0x1804578BC
 * Callers:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1804590F0 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall SetUserLastAccessTime(const unsigned __int16 *a1)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-48h] BYREF
  __int128 v3; // [rsp+28h] [rbp-40h] BYREF
  int v4; // [rsp+38h] [rbp-30h]
  int v5; // [rsp+3Ch] [rbp-2Ch]
  __int64 v6; // [rsp+40h] [rbp-28h]
  int v7; // [rsp+48h] [rbp-20h]
  int v8; // [rsp+4Ch] [rbp-1Ch]
  _FILETIME *p_SystemTimeAsFileTime; // [rsp+50h] [rbp-18h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = 0LL;
  p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
  v4 = 2;
  v7 = 16;
  v3 = DEVPKEY_DeviceDisplay_UserLastAccessTime;
  v8 = 8;
  v5 = 1;
  DevSetObjectProperties(1LL, a1, 1LL, &v3);
}
