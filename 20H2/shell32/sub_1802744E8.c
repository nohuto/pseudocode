/*
 * XREFs of sub_1802744E8 @ 0x1802744E8
 * Callers:
 *     sub_18036AE18 @ 0x18036AE18 (sub_18036AE18.c)
 *     sub_180378720 @ 0x180378720 (sub_180378720.c)
 *     sub_180386EF0 @ 0x180386EF0 (sub_180386EF0.c)
 *     sub_1803870E8 @ 0x1803870E8 (sub_1803870E8.c)
 * Callees:
 *     sub_1802117E0 @ 0x1802117E0 (sub_1802117E0.c)
 */

LPITEMIDLIST __fastcall sub_1802744E8(HGLOBAL hMem, unsigned int a2)
{
  LPITEMIDLIST v4; // rbx
  unsigned int *v5; // rax

  v4 = 0LL;
  v5 = (unsigned int *)GlobalLock(hMem);
  if ( v5 )
  {
    v4 = sub_1802117E0(v5, a2);
    GlobalUnlock(hMem);
  }
  return v4;
}
