/*
 * XREFs of sub_180588FB0 @ 0x180588FB0
 * Callers:
 *     sub_180589088 @ 0x180589088 (sub_180589088.c)
 *     sub_1805891BC @ 0x1805891BC (sub_1805891BC.c)
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_180588FB0(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  __int16 dwItem1; // [rsp+20h] [rbp-238h] BYREF
  int dwItem1_2; // [rsp+22h] [rbp-236h]
  __int16 dwItem1_6; // [rsp+26h] [rbp-232h]
  int v8; // [rsp+28h] [rbp-230h]
  __int16 dwItem2; // [rsp+30h] [rbp-228h] BYREF
  _WORD v10[263]; // [rsp+32h] [rbp-226h] BYREF
  _UNKNOWN *retaddr; // [rsp+258h] [rbp+0h]

  memset(v10, 0, 0x20AuLL);
  dwItem2 = 522;
  if ( a1 && (v2 = sub_180055790(v10, 260LL, a1), v3 = v2, v2 < 0) )
  {
    sub_18006CA9C((int)retaddr, 46, (int)"onecoreuap\\internal\\shell\\inc\\private\\LauncherDataLayerUtil.h", v2);
    return v3;
  }
  else
  {
    dwItem1_6 = 0;
    v8 = 0;
    dwItem1_2 = 25;
    dwItem1 = 10;
    SHChangeNotify(0x4000000, 0x3000u, &dwItem1, &dwItem2);
    return 0LL;
  }
}
