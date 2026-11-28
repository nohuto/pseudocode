/*
 * XREFs of sub_180402B08 @ 0x180402B08
 * Callers:
 *     sub_180402D70 @ 0x180402D70 (sub_180402D70.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180026244 @ 0x180026244 (sub_180026244.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180402B08(__int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &off_1805C5720;
  *(_QWORD *)(a1 + 8) = off_1805C5570;
  *(_QWORD *)(a1 + 16) = off_1805C5548;
  *(_QWORD *)(a1 + 24) = off_1805C5610;
  *(_QWORD *)(a1 + 32) = off_1805C55D0;
  sub_1800B14A0(a1 + 144);
  sub_18001D3AC((__int64 *)(a1 + 104));
  sub_180026244((__int64 *)(a1 + 96));
  sub_180026244((__int64 *)(a1 + 80));
  sub_1800B14A0(a1 + 56);
  result = sub_18001D3AC((__int64 *)(a1 + 48));
  *(_DWORD *)(a1 + 44) = -1073741823;
  return result;
}
