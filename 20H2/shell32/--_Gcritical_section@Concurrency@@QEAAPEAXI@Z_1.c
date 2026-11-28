/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_1 @ 0x18025BE80
 * Callers:
 *     <none>
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18025B8D4 @ 0x18025B8D4 (sub_18025B8D4.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_18025B8D4(this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
