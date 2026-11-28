/*
 * XREFs of sub_180531098 @ 0x180531098
 * Callers:
 *     sub_180534980 @ 0x180534980 (sub_180534980.c)
 *     sub_180538458 @ 0x180538458 (sub_180538458.c)
 * Callees:
 *     sub_1800AD2F0 @ 0x1800AD2F0 (sub_1800AD2F0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18053D310 @ 0x18053D310 (sub_18053D310.c)
 */

_QWORD *__fastcall sub_180531098(_QWORD *a1)
{
  bool v2; // cf
  _QWORD *result; // rax

  memset(a1, 0, 0x68uLL);
  sub_1800AD2F0((__int64)a1);
  a1[2] = off_1805D0208;
  *a1 = off_1805D0328;
  a1[3] = off_1805D01D0;
  a1[4] = off_1805D0290;
  a1[5] = off_1805D0268;
  a1[6] = off_1805D0188;
  a1[7] = off_1805D0168;
  a1[12] = off_1805D01A8;
  sub_18053D310(a1 + 13);
  *((_DWORD *)a1 + 22) |= 1u;
  *((_DWORD *)a1 + 135) = -1;
  *((_DWORD *)a1 + 118) |= 0x10000u;
  *a1 = &off_1805D00B0;
  a1[2] = off_1805D0050;
  a1[3] = off_1805D0130;
  a1[4] = off_1805D00F0;
  a1[5] = off_1805CFFE0;
  a1[6] = off_1805CFFC0;
  a1[7] = off_1805D0030;
  a1[12] = off_1805D0008;
  a1[13] = off_1805CFD78;
  a1[14] = off_1805CFD58;
  a1[15] = off_1805CFF60;
  a1[16] = off_1805CFF38;
  a1[33] = off_1805D0390;
  a1[34] = off_1805D0360;
  a1[35] = off_1805D03E0;
  a1[36] = &off_1805D03C0;
  a1[60] = off_1805D0308;
  a1[61] = off_1805D02D0;
  v2 = (unsigned int)SHCORE_123(
                       L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
                       L"CascadeFolderBands",
                       0LL) != 0;
  result = a1;
  *((_DWORD *)a1 + 128) &= ~0x800u;
  *((_DWORD *)a1 + 128) |= v2 ? 0x800 : 0;
  a1[68] = 0LL;
  return result;
}
