/*
 * XREFs of sub_180516144 @ 0x180516144
 * Callers:
 *     sub_180542190 @ 0x180542190 (sub_180542190.c)
 *     sub_18054B2E0 @ 0x18054B2E0 (sub_18054B2E0.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_180516144(__int64 a1, int a2, __int64 a3, const void *a4)
{
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+22h] [rbp-26h]
  __int64 v7; // [rsp+26h] [rbp-22h]
  DWORD CurrentProcessId; // [rsp+2Eh] [rbp-1Ah]
  __int16 v9; // [rsp+32h] [rbp-16h]

  v6 = a2;
  v9 = 0;
  v7 = a1;
  dwItem1 = 18;
  if ( a1 )
    CurrentProcessId = GetCurrentProcessId();
  else
    CurrentProcessId = 0;
  SHChangeNotify(0x4000000, 0, &dwItem1, a4);
}
