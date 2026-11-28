/*
 * XREFs of sub_1802F404C @ 0x1802F404C
 * Callers:
 *     sub_1802F4430 @ 0x1802F4430 (sub_1802F4430.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_18026EE68 @ 0x18026EE68 (sub_18026EE68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_1802F404C(__int64 a1))()
{
  _QWORD *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = off_1805B9410;
  *(_QWORD *)(a1 + 32) = off_1805B9440;
  v2 = (_QWORD *)(a1 + 40);
  *v2 = off_1805B9470;
  *(_QWORD *)(a1 + 48) = off_1805B9510;
  *(_QWORD *)(a1 + 56) = off_1805B9530;
  *(_QWORD *)(a1 + 64) = off_1805B9550;
  *(_QWORD *)(a1 + 72) = off_1805B9580;
  *(_QWORD *)(a1 + 80) = off_1805B95A0;
  *(_QWORD *)(a1 + 88) = off_1805B92D8;
  *(_QWORD *)(a1 + 96) = off_1805B9328;
  *(_QWORD *)(a1 + 104) = off_1805B9360;
  *(_QWORD *)(a1 + 112) = off_1805B93B8;
  *(_QWORD *)(a1 + 128) = off_1805B93E8;
  SHWeakReleaseInterface(v2, a1 + 160);
  CoTaskMemFree(*(LPVOID *)(a1 + 152));
  sub_18026EE68((_QWORD *)(a1 + 128));
  *(_QWORD *)(a1 + 112) = &off_1805908E0;
  sub_180071A98((__int64 *)(a1 + 120));
  result = off_18058B2E8;
  *(_QWORD *)a1 = off_18058B2E8;
  return result;
}
