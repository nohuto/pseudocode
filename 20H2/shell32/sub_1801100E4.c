/*
 * XREFs of sub_1801100E4 @ 0x1801100E4
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 * Callees:
 *     sub_1800C48EC @ 0x1800C48EC (sub_1800C48EC.c)
 *     sub_180110144 @ 0x180110144 (sub_180110144.c)
 */

__int64 __fastcall sub_1801100E4(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx

  v6 = 0LL;
  if ( sub_1800C48EC(a1) )
  {
    sub_180110144(*(_QWORD *)(a1 + 1040), a2, a3);
    return 1LL;
  }
  return v6;
}
