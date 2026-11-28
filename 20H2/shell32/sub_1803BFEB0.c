/*
 * XREFs of sub_1803BFEB0 @ 0x1803BFEB0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 */

void __fastcall sub_1803BFEB0(__int64 a1)
{
  SHChangeNotify(0x4000000, 0x3000u, (LPCVOID)(a1 + 28), *(LPCVOID *)(*(_QWORD *)(a1 + 16) + 8LL));
  SHChangeNotify(4096, 0, *(LPCVOID *)(*(_QWORD *)(a1 + 16) + 8LL), 0LL);
}
