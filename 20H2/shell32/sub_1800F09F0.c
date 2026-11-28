/*
 * XREFs of sub_1800F09F0 @ 0x1800F09F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB90C @ 0x1800BB90C (sub_1800BB90C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void **__fastcall sub_1800F09F0(void **lpMem, char a2)
{
  *lpMem = &off_18059E640;
  sub_1800BB90C(lpMem[4]);
  DirectUI::Layout::~Layout((DirectUI::Layout *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
