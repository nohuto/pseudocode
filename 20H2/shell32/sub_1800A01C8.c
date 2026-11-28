/*
 * XREFs of sub_1800A01C8 @ 0x1800A01C8
 * Callers:
 *     sub_180018854 @ 0x180018854 (sub_180018854.c)
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 *     sub_1800A00E0 @ 0x1800A00E0 (sub_1800A00E0.c)
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 *     sub_18027EA94 @ 0x18027EA94 (sub_18027EA94.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_1800A01C8(__int64 a1)
{
  __int64 **v1; // r9
  __int64 *v2; // rdx
  __int64 *result; // rax
  __int64 *v5; // rcx
  __int64 *v6; // rcx

  v1 = *(__int64 ***)a1;
  v2 = 0LL;
  result = **(__int64 ***)a1;
  if ( result )
  {
    v5 = *(__int64 **)(a1 + 8);
    while ( result != v5 )
    {
      v2 = result;
      result = (__int64 *)*result;
      if ( !result )
        return result;
    }
    v6 = (__int64 *)*v5;
    if ( v2 )
      *v2 = (__int64)v6;
    else
      *v1 = v6;
    **(_QWORD **)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 8) = v2;
  }
  return result;
}
