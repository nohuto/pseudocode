/*
 * XREFs of sub_18055531C @ 0x18055531C
 * Callers:
 *     sub_180555100 @ 0x180555100 (sub_180555100.c)
 *     sub_1805554B8 @ 0x1805554B8 (sub_1805554B8.c)
 *     sub_1805558A0 @ 0x1805558A0 (sub_1805558A0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18055531C(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rdx
  __int64 result; // rax

  if ( a1 )
  {
    v3 = 0x8000LL;
    do
    {
      if ( !*a1 )
        break;
      ++a1;
      --v3;
    }
    while ( v3 );
    result = v3 == 0 ? 0xC000000D : 0;
    if ( a3 )
    {
      if ( v3 )
        *a3 = 0x8000 - v3;
      else
        *a3 = 0LL;
    }
  }
  else
  {
    result = 3221225485LL;
  }
  if ( (int)result < 0 )
  {
    if ( a3 )
      *a3 = 0LL;
  }
  return result;
}
