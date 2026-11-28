/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_2 @ 0x180278D24
 * Callers:
 *     sub_1801302C0 @ 0x1801302C0 (sub_1801302C0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_1805184BC @ 0x1805184BC (sub_1805184BC.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_1805184BC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
