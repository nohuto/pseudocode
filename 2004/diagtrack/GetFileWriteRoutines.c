/*
 * XREFs of GetFileWriteRoutines @ 0x1802444A8
 * Callers:
 *     CreateZipFromDirectory @ 0x180244208 (CreateZipFromDirectory.c)
 * Callees:
 *     LogErrorFxn @ 0x1802A5730 (LogErrorFxn.c)
 */

__int64 __fastcall GetFileWriteRoutines(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r10d

  v2 = 0;
  if ( a2 )
  {
    a2[1] = a1;
    *a2 = &FileWriteRoutine;
  }
  else
  {
    LogErrorFxn(a1, 2147942487LL);
  }
  return v2;
}
