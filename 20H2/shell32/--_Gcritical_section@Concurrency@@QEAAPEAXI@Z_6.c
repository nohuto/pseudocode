/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_6 @ 0x180500320
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1805002A4 @ 0x1805002A4 (sub_1805002A4.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_1805002A4((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
