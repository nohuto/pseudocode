/*
 * XREFs of sub_1802A36E0 @ 0x1802A36E0
 * Callers:
 *     <none>
 * Callees:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3 @ 0x18029CE50 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3.c)
 */

__int64 __fastcall sub_1802A36E0(Concurrency::critical_section *a1)
{
  if ( a1 )
    Concurrency::critical_section::`scalar deleting destructor'(a1, 1);
  return 1LL;
}
