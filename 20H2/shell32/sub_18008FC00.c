/*
 * XREFs of sub_18008FC00 @ 0x18008FC00
 * Callers:
 *     sub_18008E574 @ 0x18008E574 (sub_18008E574.c)
 * Callees:
 *     sub_180060730 @ 0x180060730 (sub_180060730.c)
 *     sub_180061CF0 @ 0x180061CF0 (sub_180061CF0.c)
 *     sub_18008FD08 @ 0x18008FD08 (sub_18008FD08.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

signed __int32 *__fastcall sub_18008FC00(volatile signed __int32 *a1, signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v6; // edi
  signed __int32 v7; // eax
  bool v8; // zf
  signed __int32 v9; // r8d
  signed __int32 v10; // ecx
  int v11; // edx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 3) != 3 )
  {
    v6 = dword_1806D7724;
    if ( !dword_1806D7724 )
      v6 = sub_180061CF0((__int64)&byte_1806D7708);
    sub_18008FD08(a1, &v12, &v13);
    v7 = *a2;
    do
    {
      v8 = v13 == 0;
      v9 = v7;
      *a2 = v7;
      v10 = v7;
      if ( !v8 && (v7 & 1) == 0 )
      {
        v10 = v7 ^ ((unsigned __int16)v12 ^ (unsigned __int16)v7) & 0x278 | 1;
        *a2 = v10;
      }
      v11 = v7 & 2;
      if ( (v7 & 2) == 0 )
      {
        v10 = ((unsigned __int16)v12 ^ (unsigned __int16)v10) & 0x100 ^ v10 | 2;
        *a2 = v10;
      }
      v7 = _InterlockedCompareExchange(a1, v10, v7);
    }
    while ( v9 != v7 );
    if ( !v11 )
      sub_180060730((__int64)&byte_1806D7708, a1, 1, v6);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      *a2 ^= ((unsigned __int16)v12 ^ (unsigned __int16)*a2) & 0x278;
  }
  return a2;
}
