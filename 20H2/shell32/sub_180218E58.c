/*
 * XREFs of sub_180218E58 @ 0x180218E58
 * Callers:
 *     sub_1804349E8 @ 0x1804349E8 (sub_1804349E8.c)
 *     sub_1804374A8 @ 0x1804374A8 (sub_1804374A8.c)
 * Callees:
 *     sub_18023AE8C @ 0x18023AE8C (sub_18023AE8C.c)
 */

__int64 __fastcall sub_180218E58(_WORD *a1)
{
  _WORD *v1; // rbx
  unsigned int v2; // edi
  __int64 v3; // rax

  v1 = a1;
  v2 = 0;
  if ( *a1 )
  {
    while ( !(unsigned int)sub_18023AE8C(v1) )
    {
      v3 = -1LL;
      do
        ++v3;
      while ( v1[v3] );
      ++v2;
      v1 += v3 + 1;
      if ( !*v1 )
        return v2;
    }
    return (unsigned int)-1;
  }
  return v2;
}
