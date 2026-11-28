/*
 * XREFs of sub_1C000A6A0 @ 0x1C000A6A0
 * Callers:
 *     sub_1C000A610 @ 0x1C000A610 (sub_1C000A610.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1C000A6A0(char *a1, __int64 a2)
{
  __int64 v2; // r8
  unsigned int v3; // r10d
  __int64 v4; // rax
  signed __int64 v5; // r9
  __int16 v6; // dx

  v2 = a2;
  v3 = 0;
  if ( !a2 )
    goto LABEL_6;
  v4 = 2147483646LL;
  v5 = (char *)L"\\Parameters" - a1;
  while ( v4 )
  {
    v6 = *(_WORD *)&a1[v5];
    if ( !v6 )
      break;
    *(_WORD *)a1 = v6;
    --v4;
    a1 += 2;
    if ( !--v2 )
      goto LABEL_6;
  }
  if ( !v2 )
  {
LABEL_6:
    a1 -= 2;
    v3 = -2147483643;
  }
  *(_WORD *)a1 = 0;
  return v3;
}
