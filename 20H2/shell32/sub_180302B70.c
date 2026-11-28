/*
 * XREFs of sub_180302B70 @ 0x180302B70
 * Callers:
 *     <none>
 * Callees:
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x1801119D4 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=1
char *__fastcall sub_180302B70(char *lpMem, char a2)
{
  `eh vector destructor iterator'(lpMem + 248, 16LL, 5LL, (void (*)(void *))sub_180302680);
  DirectUI::Element::~Element((DirectUI::Element *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
