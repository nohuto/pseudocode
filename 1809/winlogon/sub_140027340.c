/*
 * XREFs of sub_140027340 @ 0x140027340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1400298A0 @ 0x1400298A0 (sub_1400298A0.c)
 *     j_free @ 0x140033C28 (j_free.c)
 */

char *__fastcall sub_140027340(char *Block, char a2)
{
  bool v4; // zf

  *(_QWORD *)Block = &off_1400822C0;
  sub_1400298A0();
  v4 = *((_DWORD *)Block + 14) == 0;
  *(_QWORD *)Block = &off_140082280;
  if ( !v4 )
    RtlDeleteCriticalSection((PRTL_CRITICAL_SECTION)(Block + 16));
  if ( (a2 & 1) != 0 )
    j_free(Block);
  return Block;
}
