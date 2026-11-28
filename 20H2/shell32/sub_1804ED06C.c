/*
 * XREFs of sub_1804ED06C @ 0x1804ED06C
 * Callers:
 *     sub_180041EE0 @ 0x180041EE0 (sub_180041EE0.c)
 *     sub_1804ECDA0 @ 0x1804ECDA0 (sub_1804ECDA0.c)
 * Callees:
 *     sub_1804ED010 @ 0x1804ED010 (sub_1804ED010.c)
 */

__int64 __fastcall sub_1804ED06C(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax

  result = *a2 - 0x4F4FACE2CEBFF5CDLL;
  if ( *a2 == 0x4F4FACE2CEBFF5CDLL )
    result = a2[1] + 0x15B6E80BD966876FLL;
  if ( !result )
    return sub_1804ED010();
  return result;
}
