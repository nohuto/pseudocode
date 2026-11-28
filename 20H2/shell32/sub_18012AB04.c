/*
 * XREFs of sub_18012AB04 @ 0x18012AB04
 * Callers:
 *     sub_18012B3EC @ 0x18012B3EC (sub_18012B3EC.c)
 *     sub_18012BAE0 @ 0x18012BAE0 (sub_18012BAE0.c)
 * Callees:
 *     sub_180060730 @ 0x180060730 (sub_180060730.c)
 *     sub_180061CF0 @ 0x180061CF0 (sub_180061CF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18012ADC8 @ 0x18012ADC8 (sub_18012ADC8.c)
 */

signed __int32 *__fastcall sub_18012AB04(volatile signed __int32 *a1, signed __int32 *a2)
{
  volatile signed __int32 v2; // eax
  int v5; // edi
  signed __int32 v6; // eax
  int v7; // edx
  signed __int32 v8; // r8d
  signed __int32 v9; // ecx
  int v10; // edx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int i; // [rsp+28h] [rbp-20h] BYREF

  v2 = *a1;
  *a2 = *a1;
  if ( (v2 & 3) != 3 )
  {
    v5 = dword_1806D7724;
    if ( !dword_1806D7724 )
      v5 = sub_180061CF0((__int64)&byte_1806D7708);
    sub_18012ADC8(a1, &v12, &i);
    v6 = *a2;
    v7 = v5 != 0 ? i : 0;
    for ( i = v7; ; v7 = i )
    {
      *a2 = v6;
      v8 = v6;
      v9 = v6;
      if ( v7 && (v6 & 1) == 0 )
      {
        v9 = v6 ^ ((unsigned __int16)v12 ^ (unsigned __int16)v6) & 0x278 | 1;
        *a2 = v9;
      }
      v10 = v6 & 2;
      if ( (v6 & 2) == 0 )
      {
        v9 = ((unsigned __int16)v12 ^ (unsigned __int16)v9) & 0x100 ^ v9 | 2;
        *a2 = v9;
      }
      v6 = _InterlockedCompareExchange(a1, v9, v6);
      if ( v8 == v6 )
        break;
    }
    if ( !v10 )
      sub_180060730((__int64)&byte_1806D7708, a1, 0, v5);
    if ( (*(_BYTE *)a2 & 1) == 0 )
      *a2 ^= ((unsigned __int16)v12 ^ (unsigned __int16)*a2) & 0x278;
  }
  return a2;
}
