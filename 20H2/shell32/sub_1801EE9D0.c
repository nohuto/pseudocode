/*
 * XREFs of sub_1801EE9D0 @ 0x1801EE9D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 */

__int64 __fastcall sub_1801EE9D0(__int64 a1, __int64 a2)
{
  sub_1800B6DA8((_QWORD *)(a1 + 1016), a2);
  PostMessageW(*(HWND *)(a1 + 304), 0x4B3u, 0LL, 0LL);
  return 0LL;
}
