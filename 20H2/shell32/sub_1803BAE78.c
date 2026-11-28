/*
 * XREFs of sub_1803BAE78 @ 0x1803BAE78
 * Callers:
 *     sub_1803BB20C @ 0x1803BB20C (sub_1803BB20C.c)
 *     sub_1803BBDB0 @ 0x1803BBDB0 (sub_1803BBDB0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1803BB590 @ 0x1803BB590 (sub_1803BB590.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall sub_1803BAE78(_QWORD *lpMem)
{
  *lpMem = off_1805C0740;
  lpMem[1] = off_1805C06D0;
  lpMem[2] = off_1805C06F8;
  lpMem[3] = off_1805C0808;
  lpMem[4] = off_1805C0838;
  lpMem[5] = off_1805C0780;
  lpMem[6] = off_1805C07A0;
  lpMem[7] = off_1805C0760;
  *((_DWORD *)lpMem + 16) = 1;
  _InterlockedDecrement(&dword_1806D7E18);
  sub_1803BB590();
  sub_180111ECC(lpMem);
  return lpMem;
}
