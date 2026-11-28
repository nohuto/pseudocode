/*
 * XREFs of FinishZip @ 0x18028F4A4
 * Callers:
 *     CreateZipFromDirectory @ 0x1801F31C8 (CreateZipFromDirectory.c)
 * Callees:
 *     LogErrorFxn @ 0x18028F55C (LogErrorFxn.c)
 *     ZipWriterWriteCd @ 0x18028F66C (ZipWriterWriteCd.c)
 *     ZipWriterWriteEocd @ 0x18028F724 (ZipWriterWriteEocd.c)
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
