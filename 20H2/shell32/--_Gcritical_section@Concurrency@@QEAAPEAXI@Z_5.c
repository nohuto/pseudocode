/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_5 @ 0x1804E4190
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1804E40F4 @ 0x1804E40F4 (sub_1804E40F4.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_1804E40F4((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
