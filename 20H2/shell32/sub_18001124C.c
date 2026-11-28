/*
 * XREFs of sub_18001124C @ 0x18001124C
 * Callers:
 *     sub_18000AB70 @ 0x18000AB70 (sub_18000AB70.c)
 *     sub_180011160 @ 0x180011160 (sub_180011160.c)
 *     sub_1802EACD0 @ 0x1802EACD0 (sub_1802EACD0.c)
 *     sub_1802ED30C @ 0x1802ED30C (sub_1802ED30C.c)
 *     sub_18033B1D0 @ 0x18033B1D0 (sub_18033B1D0.c)
 *     sub_18033BDE0 @ 0x18033BDE0 (sub_18033BDE0.c)
 *     sub_18033C53C @ 0x18033C53C (sub_18033C53C.c)
 *     sub_18033C7B8 @ 0x18033C7B8 (sub_18033C7B8.c)
 *     sub_18040C1EC @ 0x18040C1EC (sub_18040C1EC.c)
 *     sub_18040FB80 @ 0x18040FB80 (sub_18040FB80.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18001124C(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ecx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 40LL))(a1, &v4);
  v2 = 0;
  if ( v1 < 0 || v4 )
    return 1;
  return v2;
}
