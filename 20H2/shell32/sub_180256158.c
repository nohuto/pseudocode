/*
 * XREFs of sub_180256158 @ 0x180256158
 * Callers:
 *     sub_1800A0214 @ 0x1800A0214 (sub_1800A0214.c)
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

void **__fastcall sub_180256158(void **lpMem)
{
  void *v2; // rcx

  v2 = *lpMem;
  if ( v2 )
  {
    sub_1800A7830(v2, (unsigned int (__fastcall *)(_QWORD, __int64))SHELL32_IsGetKeyboardLayoutPresent, 0LL);
    *lpMem = 0LL;
    sub_1800B0EB0(0LL);
    *lpMem = 0LL;
  }
  sub_180111ECC(lpMem);
  return lpMem;
}
