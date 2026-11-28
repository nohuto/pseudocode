/*
 * XREFs of sub_18002493C @ 0x18002493C
 * Callers:
 *     ??_G?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@UEAAPEAXI@Z @ 0x180024900 (--_G-$basic_stringbuf@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@UEAAPEAXI@Z.c)
 *     sub_18031D0B0 @ 0x18031D0B0 (sub_18031D0B0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002493C(__int64 a1)
{
  CoTaskMemFree(*(LPVOID *)(a1 + 104));
  sub_180005630((__int64 *)(a1 + 64));
  *(_QWORD *)a1 = &off_1805908E0;
  return sub_180071A98(a1 + 8);
}
