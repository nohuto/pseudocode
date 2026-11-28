/*
 * XREFs of sub_1800FD4A8 @ 0x1800FD4A8
 * Callers:
 *     sub_1800FD22C @ 0x1800FD22C (sub_1800FD22C.c)
 *     sub_1800FD5CC @ 0x1800FD5CC (sub_1800FD5CC.c)
 * Callees:
 *     <none>
 */

__int16 __fastcall sub_1800FD4A8(_WORD *a1, int a2)
{
  __int16 result; // ax

  while ( a2 > 0 )
  {
    result = HIBYTE(*a1);
    *a1 = result | ((unsigned __int8)*a1 << 8);
    --a2;
    ++a1;
  }
  return result;
}
