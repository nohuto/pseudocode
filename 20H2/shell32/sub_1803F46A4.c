/*
 * XREFs of sub_1803F46A4 @ 0x1803F46A4
 * Callers:
 *     sub_1803F4730 @ 0x1803F4730 (sub_1803F4730.c)
 *     sub_1803F4780 @ 0x1803F4780 (sub_1803F4780.c)
 *     sub_1803F5AC0 @ 0x1803F5AC0 (sub_1803F5AC0.c)
 *     sub_1803F6534 @ 0x1803F6534 (sub_1803F6534.c)
 *     sub_1803F6580 @ 0x1803F6580 (sub_1803F6580.c)
 *     sub_1803F9FC4 @ 0x1803F9FC4 (sub_1803F9FC4.c)
 *     sub_1803FA010 @ 0x1803FA010 (sub_1803FA010.c)
 *     sub_1803FA768 @ 0x1803FA768 (sub_1803FA768.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800A6FD0 @ 0x1800A6FD0 (sub_1800A6FD0.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 */

__int64 __fastcall sub_1803F46A4(__int64 a1)
{
  *(_QWORD *)a1 = off_1805C4478;
  *(_QWORD *)(a1 + 8) = off_1805C4428;
  *(_QWORD *)(a1 + 16) = off_1805C4400;
  *(_QWORD *)(a1 + 24) = off_1805C4450;
  sub_1800A6FD0((volatile __int64 *)(a1 + 88), 0LL);
  sub_1800A6FD0((volatile __int64 *)(a1 + 96), 0LL);
  sub_1800DE7B0((__int64 *)(a1 + 120));
  sub_1800DE7B0((__int64 *)(a1 + 104));
  sub_1800444F8((__int64 *)(a1 + 112));
  return sub_18001D3AC((__int64 *)(a1 + 40));
}
