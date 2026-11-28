/*
 * XREFs of sub_18054326C @ 0x18054326C
 * Callers:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_7 @ 0x1805432C8 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_7.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18054326C(__int64 a1)
{
  *(_QWORD *)a1 = off_1805D1000;
  *(_QWORD *)(a1 + 8) = off_1805D0FD0;
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
  sub_1800444F8((__int64 *)(a1 + 32));
  *(_QWORD *)(a1 + 8) = &off_1805908E0;
  return sub_180071A98((__int64 *)(a1 + 16));
}
