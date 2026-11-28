/*
 * XREFs of sub_180127954 @ 0x180127954
 * Callers:
 *     sub_180127ADC @ 0x180127ADC (sub_180127ADC.c)
 *     sub_180127B20 @ 0x180127B20 (sub_180127B20.c)
 *     sub_180414EC0 @ 0x180414EC0 (sub_180414EC0.c)
 *     sub_18043D584 @ 0x18043D584 (sub_18043D584.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18011D9F8 @ 0x18011D9F8 (sub_18011D9F8.c)
 *     sub_180127604 @ 0x180127604 (sub_180127604.c)
 */

_UNKNOWN **__fastcall sub_180127954(volatile signed __int32 *a1, unsigned __int8 a2, unsigned __int8 a3)
{
  int v3; // edi
  volatile unsigned __int32 v5; // r8d
  unsigned int v6; // esi
  __int64 v8; // [rsp+40h] [rbp-28h] BYREF
  int v9; // [rsp+48h] [rbp-20h] BYREF
  char v10; // [rsp+4Ch] [rbp-1Ch]

  v3 = a3;
  v5 = *a1;
  v6 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v8 = *(_QWORD *)sub_180127604(a1, (signed __int32 *)&v8);
    v5 = v8;
  }
  v9 = 0;
  v10 = 2;
  return sub_18011D9F8((__int64)(a1 + 2), 0x18025BAu, (v5 >> 8) & 1, (v5 >> 9) & 1, (__int64)&v9, v6, v3, 1LL);
}
