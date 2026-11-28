/*
 * XREFs of sub_1802FF440 @ 0x1802FF440
 * Callers:
 *     <none>
 * Callees:
 *     sub_18025E3E0 @ 0x18025E3E0 (sub_18025E3E0.c)
 */

__int64 __fastcall sub_1802FF440(__int64 a1, __int64 a2, char *a3)
{
  __int64 result; // rax
  __int16 *v5; // rcx
  __int16 *v6; // r8
  __int16 i; // dx

  result = sub_18025E3E0(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    v5 = *(__int16 **)a3;
    v6 = *(__int16 **)a3;
    for ( i = **(_WORD **)a3; i; i = *v6 )
    {
      if ( i != 124 )
        *v5++ = i;
      ++v6;
    }
    *v5 = 0;
  }
  return result;
}
