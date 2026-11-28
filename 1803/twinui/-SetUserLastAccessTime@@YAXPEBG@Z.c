/*
 * XREFs of ?SetUserLastAccessTime@@YAXPEBG@Z @ 0x1803F2258
 * Callers:
 *     ?_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803F38D0 (-_PlayToHandleButtonClickEvent@DevicesUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     memset_0 @ 0x18005950E (memset_0.c)
 */

void __fastcall SetUserLastAccessTime(const unsigned __int16 *a1)
{
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-40h] BYREF
  __int128 v3; // [rsp+28h] [rbp-38h] BYREF
  int v4; // [rsp+38h] [rbp-28h]
  int v5; // [rsp+3Ch] [rbp-24h]
  __int64 v6; // [rsp+40h] [rbp-20h]
  int v7; // [rsp+48h] [rbp-18h]
  int v8; // [rsp+4Ch] [rbp-14h]
  _FILETIME *p_SystemTimeAsFileTime; // [rsp+50h] [rbp-10h]

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  memset_0(&v3, 0, 0x30uLL);
  v6 = 0LL;
  p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
  v4 = 2;
  v7 = 16;
  v3 = DEVPKEY_DeviceDisplay_UserLastAccessTime;
  v8 = 8;
  v5 = 1;
  DevSetObjectProperties(1LL, a1, 1LL, &v3);
}
