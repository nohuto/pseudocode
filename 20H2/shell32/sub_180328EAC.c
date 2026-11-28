/*
 * XREFs of sub_180328EAC @ 0x180328EAC
 * Callers:
 *     sub_180329F20 @ 0x180329F20 (sub_180329F20.c)
 *     sub_180389AA4 @ 0x180389AA4 (sub_180389AA4.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 * Callees:
 *     sub_1803298C0 @ 0x1803298C0 (sub_1803298C0.c)
 */

__int64 __fastcall sub_180328EAC(int a1, int a2, int a3)
{
  DWORD TickCount; // eax
  int v7; // edx
  int v8; // ecx

  TickCount = GetTickCount();
  return sub_1803298C0(v8, v7, TickCount, a1, a2, a3);
}
