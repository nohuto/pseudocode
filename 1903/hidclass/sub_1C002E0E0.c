/*
 * XREFs of sub_1C002E0E0 @ 0x1C002E0E0
 * Callers:
 *     sub_1C000D960 @ 0x1C000D960 (sub_1C000D960.c)
 * Callees:
 *     sub_1C000A390 @ 0x1C000A390 (sub_1C000A390.c)
 *     sub_1C000DBE0 @ 0x1C000DBE0 (sub_1C000DBE0.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 */

__int64 __fastcall sub_1C002E0E0(_QWORD *a1, unsigned int a2)
{
  __int64 v2; // rdi
  __m128 *v4; // rsi
  unsigned int v5; // edx
  __int64 result; // rax
  unsigned int v7; // ebx
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  v4 = (__m128 *)(a1[10] + 352LL * a2);
  sub_1C00104C0(v4, 0, 0x160uLL);
  v4->m128_i32[0] = *(unsigned __int8 *)(a1[11] + 40 * v2 + 4);
  v4->m128_i32[1] = v2;
  v4->m128_i16[4] = *(_WORD *)(40 * v2 + a1[11]);
  v4->m128_i16[5] = *(_WORD *)(a1[11] + 40 * v2 + 2);
  v4[1].m128_u64[1] = (unsigned __int64)&v4[1];
  v4[1].m128_u64[0] = (unsigned __int64)&v4[1];
  v4[3].m128_u64[0] = (unsigned __int64)&v4[2].m128_u64[1];
  v4[2].m128_u64[1] = (unsigned __int64)&v4[2].m128_u64[1];
  v4[3].m128_i32[2] = 0;
  KeInitializeSpinLock((PKSPIN_LOCK)&v4[2]);
  KeInitializeSpinLock((PKSPIN_LOCK)&v4[19]);
  KeInitializeSpinLock((PKSPIN_LOCK)&v4[20]);
  v5 = v4->m128_i32[0];
  v4[19].m128_i32[2] = 0;
  v4[20].m128_u64[1] = 864000000000LL;
  v4[21].m128_u64[0] = 864000000000LL;
  v8 = 12;
  result = sub_1C000DBE0((__int64)a1, v5, (__int64)&v4[16].m128_i64[1], &v8);
  v7 = result;
  if ( (int)result < 0 )
  {
    if ( off_1C0024000 != (_UNKNOWN *)&off_1C0024000 )
      sub_1C000A390(a1[75], 2, 2, 17, (__int64)&unk_1C001F528, *a1, result);
    return v7;
  }
  return result;
}
