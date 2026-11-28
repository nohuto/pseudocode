/*
 * XREFs of sub_180019FB0 @ 0x180019FB0
 * Callers:
 *     sub_180019F54 @ 0x180019F54 (sub_180019F54.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_0 @ 0x18022EB94 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_0.c)
 *     sub_1804F08EC @ 0x1804F08EC (sub_1804F08EC.c)
 *     sub_1804F379C @ 0x1804F379C (sub_1804F379C.c)
 *     sub_1804F6E30 @ 0x1804F6E30 (sub_1804F6E30.c)
 *     sub_1804F6EB4 @ 0x1804F6EB4 (sub_1804F6EB4.c)
 *     sub_18050130A @ 0x18050130A (sub_18050130A.c)
 *     sub_18050131C @ 0x18050131C (sub_18050131C.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180019FB0(__int64 a1)
{
  *(_QWORD *)a1 = off_1805962B8;
  *(_QWORD *)(a1 + 8) = off_180596298;
  *(_QWORD *)(a1 + 16) = off_180596268;
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  sub_180071A98(a1 + 40);
  *(_QWORD *)(a1 + 16) = &off_1805908E0;
  return sub_180071A98(a1 + 24);
}
