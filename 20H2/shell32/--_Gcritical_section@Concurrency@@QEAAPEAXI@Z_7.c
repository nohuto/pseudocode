/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_7 @ 0x1805432C8
 * Callers:
 *     sub_18013A4E0 @ 0x18013A4E0 (sub_18013A4E0.c)
 *     sub_180543460 @ 0x180543460 (sub_180543460.c)
 * Callees:
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     sub_18054326C @ 0x18054326C (sub_18054326C.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_18054326C((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
