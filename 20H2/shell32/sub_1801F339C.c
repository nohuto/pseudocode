/*
 * XREFs of sub_1801F339C @ 0x1801F339C
 * Callers:
 *     sub_1801E6218 @ 0x1801E6218 (sub_1801E6218.c)
 *     sub_1801F30C8 @ 0x1801F30C8 (sub_1801F30C8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801F339C(_WORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 i; // r9
  __int64 result; // rax

  for ( i = a2; a2; --a2 )
  {
    if ( !*a1 )
      break;
    ++a1;
  }
  result = a2 == 0 ? 0x80070057 : 0;
  if ( a3 )
  {
    if ( a2 )
      *a3 = i - a2;
    else
      *a3 = 0LL;
  }
  return result;
}
