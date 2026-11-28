/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3 @ 0x18029CE50
 * Callers:
 *     sub_18029D62C @ 0x18029D62C (sub_18029D62C.c)
 *     sub_18029E280 @ 0x18029E280 (sub_18029E280.c)
 *     sub_1802A36E0 @ 0x1802A36E0 (sub_1802A36E0.c)
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18029CC08 @ 0x18029CC08 (sub_18029CC08.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_18029CC08((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
