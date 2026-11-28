/*
 * XREFs of j_free @ 0x140033C28
 * Callers:
 *     sub_140009F50 @ 0x140009F50 (sub_140009F50.c)
 *     sub_14000A0A0 @ 0x14000A0A0 (sub_14000A0A0.c)
 *     sub_140011FD4 @ 0x140011FD4 (sub_140011FD4.c)
 *     sub_1400136AC @ 0x1400136AC (sub_1400136AC.c)
 *     sub_140027340 @ 0x140027340 (sub_140027340.c)
 *     sub_1400282B0 @ 0x1400282B0 (sub_1400282B0.c)
 *     sub_140028460 @ 0x140028460 (sub_140028460.c)
 *     sub_1400284E0 @ 0x1400284E0 (sub_1400284E0.c)
 *     sub_140036A70 @ 0x140036A70 (sub_140036A70.c)
 *     sub_140036E24 @ 0x140036E24 (sub_140036E24.c)
 *     sub_140037884 @ 0x140037884 (sub_140037884.c)
 *     sub_1400504F0 @ 0x1400504F0 (sub_1400504F0.c)
 *     sub_140050520 @ 0x140050520 (sub_140050520.c)
 *     sub_140056FE0 @ 0x140056FE0 (sub_140056FE0.c)
 *     sub_14007A8A0 @ 0x14007A8A0 (sub_14007A8A0.c)
 *     sub_14007CD50 @ 0x14007CD50 (sub_14007CD50.c)
 *     sub_14007CDB0 @ 0x14007CDB0 (sub_14007CDB0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl j_free(void *Block)
{
  free(Block);
}
