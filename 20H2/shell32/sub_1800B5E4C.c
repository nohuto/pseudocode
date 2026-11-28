/*
 * XREFs of sub_1800B5E4C @ 0x1800B5E4C
 * Callers:
 *     sub_1800B5DC8 @ 0x1800B5DC8 (sub_1800B5DC8.c)
 *     sub_18027FE04 @ 0x18027FE04 (sub_18027FE04.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall sub_1800B5E4C(__int64 a1)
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
