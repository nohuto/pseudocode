/*
 * XREFs of sub_1802BA188 @ 0x1802BA188
 * Callers:
 *     sub_1802BA2EC @ 0x1802BA2EC (sub_1802BA2EC.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1802BA46C @ 0x1802BA46C (sub_1802BA46C.c)
 */

__int64 __fastcall sub_1802BA188(__int64 a1, int a2)
{
  unsigned int v3; // ebx

  v3 = 1;
  if ( !(unsigned int)sub_1802BA46C() )
  {
    if ( !a2 )
      AcquireSRWLockExclusive(&stru_1806D71C0);
    if ( !(unsigned int)sub_1802BA46C() )
    {
      if ( qword_1806D71D0 )
        sub_180006ADC(&qword_1806D71D0);
      qword_1806D71D0 = sub_180069C30(40, 64);
      if ( qword_1806D71D0 )
        dword_1806D71C8 = SHCORE_130(7LL);
      else
        v3 = 0;
    }
    if ( !a2 )
      ReleaseSRWLockExclusive(&stru_1806D71C0);
  }
  return v3;
}
