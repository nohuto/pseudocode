/*
 * XREFs of sub_1804FF730 @ 0x1804FF730
 * Callers:
 *     sub_1804FFF10 @ 0x1804FFF10 (sub_1804FFF10.c)
 *     sub_18050004C @ 0x18050004C (sub_18050004C.c)
 *     sub_1805001B0 @ 0x1805001B0 (sub_1805001B0.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     ??1?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAA@XZ_43 @ 0x1804F0804 (--1-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAA@XZ_43.c)
 */

// Hidden C++ exception states: #wind=1
LPVOID __fastcall sub_1804FF730(LPVOID lpMem)
{
  CoTaskMemFree(*((LPVOID *)lpMem + 1));
  CoTaskMemFree(*((LPVOID *)lpMem + 2));
  CoTaskMemFree(*((LPVOID *)lpMem + 3));
  std::stringbuf::~stringbuf((_QWORD *)lpMem + 5);
  sub_18001DEC0((__int64 *)lpMem + 4);
  sub_180111ECC(lpMem);
  return lpMem;
}
