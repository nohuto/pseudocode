/*
 * XREFs of sub_18025BB40 @ 0x18025BB40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     ??1exception@std@@UEAA@XZ_0 @ 0x18025B8B0 (--1exception@std@@UEAA@XZ_0.c)
 */

std::exception *__fastcall sub_18025BB40(std::exception *lpMem, char a2)
{
  std::exception::~exception(lpMem);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(lpMem);
  return lpMem;
}
