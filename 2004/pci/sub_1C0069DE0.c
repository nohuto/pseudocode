/*
 * XREFs of sub_1C0069DE0 @ 0x1C0069DE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C0025884 @ 0x1C0025884 (sub_1C0025884.c)
 */

__int64 __fastcall sub_1C0069DE0(__int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __m128 *a5)
{
  unsigned __int64 v6; // rbx

  v6 = a4;
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 144) + 960LL) )
    return 3221225659LL;
  if ( a4 < 0x38u )
    return 3221225507LL;
  sub_1C0025884(a1);
  sub_1C000FAC0(a5, 0, v6);
  a5->m128_i32[0] = 65592;
  a5[1].m128_u64[0] = (unsigned __int64)sub_1C003E120;
  a5[1].m128_u64[1] = (unsigned __int64)sub_1C003E110;
  a5[2].m128_u64[0] = (unsigned __int64)sub_1C006A040;
  a5->m128_u64[1] = a1;
  if ( (*(_DWORD *)(a1 + 32) & 0xE0) == 0 )
  {
    a5[2].m128_u64[1] = (unsigned __int64)sub_1C0069EA0;
    a5[3].m128_u64[0] = (unsigned __int64)sub_1C006A180;
  }
  return 0LL;
}
