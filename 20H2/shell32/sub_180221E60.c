/*
 * XREFs of sub_180221E60 @ 0x180221E60
 * Callers:
 *     sub_180220F60 @ 0x180220F60 (sub_180220F60.c)
 *     sub_1802219E0 @ 0x1802219E0 (sub_1802219E0.c)
 *     sub_180223424 @ 0x180223424 (sub_180223424.c)
 * Callees:
 *     <none>
 */

void sub_180221E60()
{
  AcquireSRWLockExclusive(&stru_1806DB218);
  if ( !--dword_1806DA850 )
  {
    TlsFree(dword_1806D9F00);
    dword_1806D9F00 = 0;
  }
  ReleaseSRWLockExclusive(&stru_1806DB218);
}
