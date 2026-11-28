/*
 * XREFs of sub_1802EE74C @ 0x1802EE74C
 * Callers:
 *     ??_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_5 @ 0x1802EEB90 (--_G_Condition_variable@details@Concurrency@@QEAAPEAXI@Z_5.c)
 *     sub_1802EEBD0 @ 0x1802EEBD0 (sub_1802EEBD0.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4 @ 0x1802EEC30 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1802EE74C(__int64 a1)
{
  __int64 (**v1)(void); // rax
  void *v2; // rcx

  *(_DWORD *)(a1 + 40) += 1000;
  v1 = off_1805B8240;
  *(_QWORD *)a1 = off_1805B8240;
  v2 = *(void **)(a1 + 48);
  if ( v2 )
    LODWORD(v1) = CloseThemeData(v2);
  return (int)v1;
}
