/*
 * XREFs of sub_180432E40 @ 0x180432E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180070C70 @ 0x180070C70 (sub_180070C70.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_180432E40(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = &off_1805AA060;
  sub_180070C70(*((volatile signed __int32 **)lpMem + 105));
  *(_QWORD *)lpMem = &off_1805ABAF8;
  DestroyMenu(*((HMENU *)lpMem + 2));
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
