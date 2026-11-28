/*
 * XREFs of sub_1802617D0 @ 0x1802617D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802617D0(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  v6 = 0LL;
  *a4 = 1;
  if ( (int)IUnknown_QueryServiceForWebBrowserApp(a1, &unk_180629C80, &v6) >= 0 )
    *a4 = 0;
  sub_1800E2310(&v6);
  return 0LL;
}
