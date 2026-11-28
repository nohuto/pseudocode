/*
 * XREFs of sub_180302A20 @ 0x180302A20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180302A20(__int64 *lpMem, char a2)
{
  sub_1800E2310(lpMem + 28);
  sub_1800E2310(lpMem + 27);
  DirectUI::AccessibleButton::~AccessibleButton((DirectUI::AccessibleButton *)lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
