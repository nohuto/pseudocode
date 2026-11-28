/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z @ 0x180008590
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800085CC @ 0x1800085CC (sub_1800085CC.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_1800085CC();
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
