/*
 * XREFs of sub_1C00665CC @ 0x1C00665CC
 * Callers:
 *     sub_1C004C654 @ 0x1C004C654 (sub_1C004C654.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C00665CC(unsigned __int64 a1, __int64 a2, __m128 **a3)
{
  __m128 *PoolWithTag; // rax
  __m128 *v6; // rdi
  __int64 result; // rax

  PoolWithTag = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x1F8uLL, 0x42696350u);
  v6 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  sub_1C000FAC0(PoolWithTag, 0, 0x1F8uLL);
  v6->m128_u64[0] = a1;
  v6[1].m128_u64[0] = (unsigned __int64)&v6->m128_u64[1];
  v6->m128_u64[1] = (unsigned __int64)&v6->m128_u64[1];
  v6[14].m128_i32[0] = 1;
  KeInitializeSpinLock(&v6[1].m128_u64[1]);
  KeInitializeSpinLock(&v6[10].m128_u64[1]);
  v6[11].m128_i8[0] = 0;
  KeInitializeTimer((PKTIMER)&v6[2].m128_u16[4]);
  KeInitializeDpc((PRKDPC)&v6[6].m128_u16[4], (PKDEFERRED_ROUTINE)sub_1C001FDF0, v6);
  v6[15].m128_u64[1] = (unsigned __int64)v6;
  KeInitializeSpinLock(&v6[16].m128_u64[1]);
  v6[17].m128_u64[1] = (unsigned __int64)&v6[17];
  v6[17].m128_u64[0] = (unsigned __int64)&v6[17];
  KeInitializeTimer((PKTIMER)&v6[19]);
  KeInitializeDpc((PRKDPC)&v6[23], (PKDEFERRED_ROUTINE)sub_1C001FEA0, &v6[14].m128_u16[4]);
  result = 0LL;
  *a3 = v6;
  return result;
}
