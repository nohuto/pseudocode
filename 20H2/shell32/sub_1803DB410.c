/*
 * XREFs of sub_1803DB410 @ 0x1803DB410
 * Callers:
 *     sub_1803D9780 @ 0x1803D9780 (sub_1803D9780.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1803DB524 @ 0x1803DB524 (sub_1803DB524.c)
 */

__int64 __fastcall sub_1803DB410(__int64 a1, __int64 a2)
{
  sub_1803DB524(a1);
  *(_QWORD *)a1 = &off_1805C22B8;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  sub_180021C14((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  sub_180021C14((__int64 *)(a1 + 32));
  return a1;
}
