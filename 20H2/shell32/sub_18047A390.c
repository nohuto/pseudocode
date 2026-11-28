/*
 * XREFs of sub_18047A390 @ 0x18047A390
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

__int64 *__fastcall sub_18047A390(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = (__int64)&off_1805CAAD8;
  sub_1800444F8(lpMem + 6);
  v4 = (void *)lpMem[7];
  if ( v4 )
  {
    sub_1800A7830(v4, (unsigned int (__fastcall *)(_QWORD, __int64))sub_18047A280, 0LL);
    lpMem[7] = 0LL;
  }
  *lpMem = (__int64)off_1805AB718;
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
