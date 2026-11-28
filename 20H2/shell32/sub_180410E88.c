/*
 * XREFs of sub_180410E88 @ 0x180410E88
 * Callers:
 *     sub_18001EFD0 @ 0x18001EFD0 (sub_18001EFD0.c)
 *     sub_180136BC0 @ 0x180136BC0 (sub_180136BC0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_180410E88(__int64 *lpMem, char a2)
{
  lpMem[1] = (__int64)&off_1805908E0;
  sub_180071A98(lpMem + 2);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
