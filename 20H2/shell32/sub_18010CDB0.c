/*
 * XREFs of sub_18010CDB0 @ 0x18010CDB0
 * Callers:
 *     sub_18010CDA0 @ 0x18010CDA0 (sub_18010CDA0.c)
 *     sub_18012F990 @ 0x18012F990 (sub_18012F990.c)
 * Callees:
 *     sub_180106394 @ 0x180106394 (sub_180106394.c)
 */

__int64 __fastcall sub_18010CDB0(__int64 a1, __int64 a2, LPWSTR *a3)
{
  return sub_180106394(
           a1,
           *(_QWORD *)(a1 + 16),
           *(_DWORD *)(*(_QWORD *)(a1 + 16) + 36LL),
           a3,
           0,
           1,
           *(_DWORD *)(*(_QWORD *)(a1 + 16) + 56LL));
}
