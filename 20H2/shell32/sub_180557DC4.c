/*
 * XREFs of sub_180557DC4 @ 0x180557DC4
 * Callers:
 *     sub_180557CE4 @ 0x180557CE4 (sub_180557CE4.c)
 *     sub_180557D64 @ 0x180557D64 (sub_180557D64.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180557DC4(_WORD *a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // r9d
  __int64 i; // rcx

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( (v3 & 0x80000000) != 0 )
    goto LABEL_10;
  for ( i = a2; i; --i )
  {
    if ( !*a1 )
      break;
    ++a1;
  }
  v3 = i == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( i )
    {
      *a3 = a2 - i;
      return v3;
    }
LABEL_10:
    *a3 = 0LL;
  }
  return v3;
}
