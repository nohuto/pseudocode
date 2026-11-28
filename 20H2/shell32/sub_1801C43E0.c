/*
 * XREFs of sub_1801C43E0 @ 0x1801C43E0
 * Callers:
 *     sub_180064EB4 @ 0x180064EB4 (sub_180064EB4.c)
 * Callees:
 *     sub_1801C4354 @ 0x1801C4354 (sub_1801C4354.c)
 */

void __fastcall sub_1801C43E0(__int64 a1)
{
  if ( a1 )
  {
    if ( *(&lpMem + 1) )
      sub_1801C4354((LPCRITICAL_SECTION)*(&lpMem + 1) + 5, (PSRWLOCK)*(&lpMem + 1), a1);
  }
}
