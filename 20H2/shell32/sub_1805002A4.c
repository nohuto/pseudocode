/*
 * XREFs of sub_1805002A4 @ 0x1805002A4
 * Callers:
 *     sub_1805002E4 @ 0x1805002E4 (sub_1805002E4.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_6 @ 0x180500320 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_6.c)
 *     sub_180500360 @ 0x180500360 (sub_180500360.c)
 * Callees:
 *     sub_1800C64E8 @ 0x1800C64E8 (sub_1800C64E8.c)
 */

void __fastcall sub_1805002A4(__int64 a1)
{
  volatile signed __int32 *v2; // rcx

  *(_QWORD *)a1 = &off_1805CEA48;
  v2 = *(volatile signed __int32 **)(a1 + 24);
  if ( v2 )
    sub_1800C64E8(v2);
  CoTaskMemFree(*(LPVOID *)(a1 + 32));
}
