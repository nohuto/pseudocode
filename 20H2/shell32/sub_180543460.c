/*
 * XREFs of sub_180543460 @ 0x180543460
 * Callers:
 *     sub_18013A500 @ 0x18013A500 (sub_18013A500.c)
 *     sub_180533510 @ 0x180533510 (sub_180533510.c)
 * Callees:
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_7 @ 0x1805432C8 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_7.c)
 */

__int64 __fastcall sub_180543460(Concurrency::critical_section *a1)
{
  __int64 result; // rax

  result = (unsigned int)--*((_DWORD *)a1 + 6);
  if ( (int)result <= 0 )
  {
    Concurrency::critical_section::`scalar deleting destructor'(a1, 1);
    return 0LL;
  }
  return result;
}
