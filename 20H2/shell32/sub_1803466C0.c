/*
 * XREFs of sub_1803466C0 @ 0x1803466C0
 * Callers:
 *     sub_18034A880 @ 0x18034A880 (sub_18034A880.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

LPVOID __fastcall sub_1803466C0(LPVOID lpMem, char a2)
{
  *(_QWORD *)lpMem = off_1805A9348;
  *((_QWORD *)lpMem + 1) = off_1805A9370;
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
