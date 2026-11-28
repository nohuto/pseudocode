/*
 * XREFs of ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_0 @ 0x18022EB94
 * Callers:
 *     sub_18012F380 @ 0x18012F380 (sub_18012F380.c)
 * Callees:
 *     sub_180019FB0 @ 0x180019FB0 (sub_180019FB0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 */

Concurrency::critical_section *__fastcall Concurrency::critical_section::`scalar deleting destructor'(
        Concurrency::critical_section *this,
        char a2)
{
  sub_180019FB0((__int64)this);
  if ( (a2 & 1) != 0 )
    sub_180111ECC(this);
  return this;
}
