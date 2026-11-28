/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_4 @ 0x1802EEC30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1802EE74C @ 0x1802EE74C (sub_1802EE74C.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_1802EE74C((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
