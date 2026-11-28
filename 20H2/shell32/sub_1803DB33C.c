/*
 * XREFs of sub_1803DB33C @ 0x1803DB33C
 * Callers:
 *     sub_1803D95E8 @ 0x1803D95E8 (sub_1803D95E8.c)
 * Callees:
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1803DB524 @ 0x1803DB524 (sub_1803DB524.c)
 */

__int64 __fastcall sub_1803DB33C(__int64 a1, __int64 a2)
{
  sub_1803DB524(a1);
  *(_QWORD *)a1 = &off_1805C2350;
  *(_QWORD *)(a1 + 16) = *(_QWORD *)a2;
  sub_180021C14((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  sub_180021C14((__int64 *)(a1 + 32));
  *(_QWORD *)(a1 + 40) = *(_QWORD *)(a2 + 24);
  sub_180021C14((__int64 *)(a1 + 40));
  return a1;
}
