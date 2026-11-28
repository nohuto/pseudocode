/*
 * XREFs of sub_1801D6420 @ 0x1801D6420
 * Callers:
 *     sub_1801CD23C @ 0x1801CD23C (sub_1801CD23C.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801D6420(__int64 a1, _WORD *a2)
{
  __int64 result; // rax

  while ( 1 )
  {
    result = (unsigned __int16)*a2;
    if ( !(_WORD)result )
      break;
    if ( (_WORD)result == 59 )
      *a2 = 44;
    ++a2;
  }
  return result;
}
