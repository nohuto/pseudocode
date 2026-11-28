/*
 * XREFs of sub_1803B1F04 @ 0x1803B1F04
 * Callers:
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z_5 @ 0x1803B2020 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z_5.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_18026EE68 @ 0x18026EE68 (sub_18026EE68.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall **__fastcall sub_1803B1F04(__int64 a1))()
{
  _QWORD *v2; // rcx
  __int64 (__fastcall **result)(); // rax

  *(_QWORD *)a1 = off_1805C0230;
  *(_QWORD *)(a1 + 32) = off_1805C0130;
  v2 = (_QWORD *)(a1 + 40);
  *v2 = off_1805C0160;
  *(_QWORD *)(a1 + 48) = off_1805C00F0;
  *(_QWORD *)(a1 + 56) = off_1805C0110;
  *(_QWORD *)(a1 + 64) = off_1805C0098;
  *(_QWORD *)(a1 + 80) = off_1805C00C8;
  SHWeakReleaseInterface(v2, a1 + 112);
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  sub_18026EE68((_QWORD *)(a1 + 80));
  *(_QWORD *)(a1 + 64) = &off_1805908E0;
  sub_180071A98((__int64 *)(a1 + 72));
  result = off_18058B2E8;
  *(_QWORD *)a1 = off_18058B2E8;
  return result;
}
