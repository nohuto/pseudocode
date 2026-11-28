/*
 * XREFs of sub_18051534C @ 0x18051534C
 * Callers:
 *     sub_1800D3700 @ 0x1800D3700 (sub_1800D3700.c)
 *     sub_180139550 @ 0x180139550 (sub_180139550.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     ??1exception@std@@UEAA@XZ @ 0x1801BC5E4 (--1exception@std@@UEAA@XZ.c)
 *     sub_180515440 @ 0x180515440 (sub_180515440.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18051534C(__int64 *lpMem, char a2)
{
  void *v4; // rcx

  *lpMem = (__int64)off_18059FD90;
  lpMem[1] = (__int64)off_18059FD60;
  sub_180515440(lpMem);
  sub_1800DE7B0(lpMem + 4);
  v4 = (void *)lpMem[5];
  if ( v4 )
  {
    sub_1800A75B0(v4, (unsigned int (__fastcall *)(__int64, __int64))sub_1805154F0, 0LL);
    lpMem[5] = 0LL;
  }
  std::exception::~exception((std::exception *)(lpMem + 1));
  if ( (a2 & 1) != 0 )
    sub_1800687A0(lpMem);
  return lpMem;
}
