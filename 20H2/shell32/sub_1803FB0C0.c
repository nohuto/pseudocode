/*
 * XREFs of sub_1803FB0C0 @ 0x1803FB0C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall sub_1803FB0C0(_QWORD *lpMem, char a2)
{
  unsigned int i; // edi

  *lpMem = &off_1805C4D88;
  for ( i = 0; i < *((_DWORD *)lpMem + 6); ++i )
    LocalFree(*(HLOCAL *)(lpMem[2] + 16LL * i));
  sub_180062B8C((__int64)(lpMem + 2));
  *((_DWORD *)lpMem + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
