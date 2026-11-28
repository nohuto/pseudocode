/*
 * XREFs of sub_1802216F4 @ 0x1802216F4
 * Callers:
 *     sub_18021F370 @ 0x18021F370 (sub_18021F370.c)
 *     sub_180427650 @ 0x180427650 (sub_180427650.c)
 * Callees:
 *     <none>
 */

void sub_1802216F4()
{
  AcquireSRWLockExclusive(&stru_1806DB228);
  if ( !--dword_1806DB220 )
  {
    TlsFree(dword_1806D9F2C);
    dword_1806D9F2C = 0;
  }
  ReleaseSRWLockExclusive(&stru_1806DB228);
}
