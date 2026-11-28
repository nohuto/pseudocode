/*
 * XREFs of sub_18006E500 @ 0x18006E500
 * Callers:
 *     sub_18000CFD0 @ 0x18000CFD0 (sub_18000CFD0.c)
 *     sub_18006E394 @ 0x18006E394 (sub_18006E394.c)
 *     sub_180321460 @ 0x180321460 (sub_180321460.c)
 *     sub_1803219E0 @ 0x1803219E0 (sub_1803219E0.c)
 *     sub_1803ECFF0 @ 0x1803ECFF0 (sub_1803ECFF0.c)
 *     sub_1803EE850 @ 0x1803EE850 (sub_1803EE850.c)
 *     sub_180444750 @ 0x180444750 (sub_180444750.c)
 *     sub_180445DF4 @ 0x180445DF4 (sub_180445DF4.c)
 *     sub_1804486D0 @ 0x1804486D0 (sub_1804486D0.c)
 * Callees:
 *     sub_180090CE4 @ 0x180090CE4 (sub_180090CE4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 */

__int64 __fastcall sub_18006E500(_DWORD *a1, unsigned __int8 a2, char a3)
{
  int v4; // ebx
  __int64 v5; // r8
  int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v4 = (int)a1;
  LODWORD(v5) = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v5 = *(_QWORD *)sub_180090CE4(a1, &v8);
    v8 = v5;
  }
  v9 = 9;
  v10 = 3;
  return sub_18011D9F8(
           v4 + 8,
           6165239,
           ((unsigned int)v5 >> 8) & 1,
           ((unsigned int)v5 >> 9) & 1,
           (__int64)&v9,
           v6,
           a3,
           1LL);
}
