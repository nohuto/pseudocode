/*
 * XREFs of sub_18027E2A8 @ 0x18027E2A8
 * Callers:
 *     SHChangeNotifyRegister @ 0x180049C30 (SHChangeNotifyRegister.c)
 *     ResultCallBack @ 0x1800A9F00 (ResultCallBack.c)
 *     sub_18027E8BC @ 0x18027E8BC (sub_18027E8BC.c)
 *     sub_18028114C @ 0x18028114C (sub_18028114C.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

unsigned int *__fastcall sub_18027E2A8(unsigned int *lpMem)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)lpMem;
  if ( v2 )
    SHCORE_187(v2, lpMem[2]);
  sub_180111ECC(lpMem);
  return lpMem;
}
