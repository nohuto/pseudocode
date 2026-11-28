/*
 * XREFs of sub_18044D684 @ 0x18044D684
 * Callers:
 *     SHELL32_CDBurn_CloseSession_0 @ 0x18044D6C4 (SHELL32_CDBurn_CloseSession_0.c)
 *     sub_18044D74C @ 0x18044D74C (sub_18044D74C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_18044D684(_QWORD *lpMem)
{
  HICON v2; // rcx

  v2 = (HICON)lpMem[1];
  if ( v2 )
    DestroyIcon(v2);
  sub_180111ECC(lpMem);
  return lpMem;
}
