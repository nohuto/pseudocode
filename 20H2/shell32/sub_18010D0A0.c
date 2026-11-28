/*
 * XREFs of sub_18010D0A0 @ 0x18010D0A0
 * Callers:
 *     sub_18010D090 @ 0x18010D090 (sub_18010D090.c)
 *     sub_18012F9B0 @ 0x18012F9B0 (sub_18012F9B0.c)
 * Callees:
 *     sub_180106394 @ 0x180106394 (sub_180106394.c)
 */

__int64 __fastcall sub_18010D0A0(__int64 a1, __int64 a2, LPWSTR *a3)
{
  return sub_180106394(a1, *(_QWORD *)(a1 + 16), *(_DWORD *)(*(_QWORD *)(a1 + 16) + 32LL), a3, 0x400u, 0, 0);
}
