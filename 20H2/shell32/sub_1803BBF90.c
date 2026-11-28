/*
 * XREFs of sub_1803BBF90 @ 0x1803BBF90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

_QWORD *__fastcall sub_1803BBF90(_QWORD *a1, char a2)
{
  *a1 = &off_1805A9860;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(a1);
  return a1;
}
