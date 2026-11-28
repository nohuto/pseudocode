/*
 * XREFs of sub_1C0068ED0 @ 0x1C0068ED0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

__int64 __fastcall sub_1C0068ED0(unsigned __int64 a1, __int64 a2, __int64 a3, unsigned __int16 a4, __m128 *a5)
{
  _DWORD *v5; // rax
  __int64 result; // rax

  v5 = *(_DWORD **)(a1 + 200);
  if ( !v5 || *v5 )
    return 3221225659LL;
  if ( a4 < 0x40u )
    return 3221225507LL;
  sub_1C000FAC0(a5, 0, a4);
  a5->m128_i32[0] = 65600;
  a5[3].m128_u64[0] = (unsigned __int64)sub_1C0069150;
  a5[3].m128_u64[1] = (unsigned __int64)sub_1C0068F90;
  a5[1].m128_u64[0] = (unsigned __int64)sub_1C003E100;
  a5[1].m128_u64[1] = (unsigned __int64)sub_1C003E0F0;
  a5[2].m128_u64[0] = (unsigned __int64)sub_1C0069410;
  a5[2].m128_u64[1] = (unsigned __int64)sub_1C0069460;
  result = 0LL;
  a5->m128_u64[1] = a1;
  return result;
}
