/*
 * XREFs of sub_1C005D7C0 @ 0x1C005D7C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1C000F160 (__security_check_cookie.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C003EFE4 @ 0x1C003EFE4 (sub_1C003EFE4.c)
 *     sub_1C003F29C @ 0x1C003F29C (sub_1C003F29C.c)
 */

int __fastcall sub_1C005D7C0(__int64 a1, unsigned int a2, char *a3, struct _RTL_RANGE_LIST *a4)
{
  __int64 v8; // rbp
  int result; // eax
  int *v10; // rbx
  int v11; // edi
  __m128 v12[8]; // [rsp+30h] [rbp-C8h] BYREF

  sub_1C000FAC0(v12, 0, 0x78uLL);
  v8 = *(_QWORD *)(*(_QWORD *)(a1 + 320) + 64LL);
  if ( !*(_QWORD *)(v8 + 144) )
    return -1073741811;
  v10 = *(int **)(a1 + 312);
  v11 = *v10;
  *v10 = 2;
  result = sub_1C003EFE4(*(_QWORD *)(v8 + 144), a3, a2, (__int64)v12);
  if ( result < 0 || (RtlFreeRangeList(a4), result = sub_1C003F29C(v8, a1, (__int64)v12, 6u, a4), result < 0) )
    *v10 = v11;
  return result;
}
