/*
 * XREFs of sub_1C005DDF0 @ 0x1C005DDF0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C003EFE4 @ 0x1C003EFE4 (sub_1C003EFE4.c)
 *     sub_1C003F618 @ 0x1C003F618 (sub_1C003F618.c)
 */

__int64 __fastcall sub_1C005DDF0(__int64 a1, unsigned int a2, char *a3, struct _RTL_RANGE_LIST *a4)
{
  __int64 v8; // rsi
  __int64 v9; // rcx
  __int64 result; // rax
  __m128 v11[8]; // [rsp+30h] [rbp-B8h] BYREF

  sub_1C000FAC0(v11, 0, 0x78uLL);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  v9 = *(_QWORD *)(v8 + 144);
  if ( !v9 )
    return 3221225485LL;
  result = sub_1C003EFE4(v9, a3, a2, (__int64)v11);
  if ( (int)result >= 0 )
  {
    RtlFreeRangeList(a4);
    result = sub_1C003F618(v8, a1, (unsigned __int64)v11, 6u, a4);
    *(_QWORD *)(a1 + 312) = 2LL;
  }
  return result;
}
