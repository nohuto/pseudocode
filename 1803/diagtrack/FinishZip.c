/*
 * XREFs of FinishZip @ 0x1801F52E0
 * Callers:
 *     CreateZipFromDirectory @ 0x18018D99C (CreateZipFromDirectory.c)
 * Callees:
 *     LogErrorFxn @ 0x1801F538C (LogErrorFxn.c)
 *     ZipWriterWriteCd @ 0x1801F549C (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x1801F554C (ZipWriterWriteEocd.c)
 */

__int64 __fastcall FinishZip(__int64 a1)
{
  __int64 v2; // rdx
  unsigned int v3; // r10d
  int v4; // eax

  if ( a1 )
  {
    v4 = ZipWriterWriteCd();
    if ( v4 >= 0 )
    {
      v4 = ZipWriterWriteEocd(a1);
      if ( v4 >= 0 )
        return 0;
    }
    v2 = (unsigned int)v4;
  }
  else
  {
    v2 = 2147942487LL;
  }
  LogErrorFxn(a1, v2);
  return v3;
}
