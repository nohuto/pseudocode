/*
 * XREFs of sub_18029CC08 @ 0x18029CC08
 * Callers:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3 @ 0x18029CE50 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18029CC08(__int64 a1)
{
  *(_QWORD *)a1 = &off_1805B6F28;
  CoTaskMemFree(*(LPVOID *)(a1 + 24));
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
  CoTaskMemFree(*(LPVOID *)(a1 + 48));
}
