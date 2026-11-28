/*
 * XREFs of sub_18031C600 @ 0x18031C600
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_18031C600(__int64 a1)
{
  __int16 dwItem1; // [rsp+20h] [rbp-28h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-26h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-22h]
  int v4; // [rsp+28h] [rbp-20h]

  if ( !*(_DWORD *)(a1 + 72) )
  {
    dwItem1_6 = 0;
    v4 = 0;
    dwItem1 = 10;
    dwItem1_2 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, 0LL);
  }
}
