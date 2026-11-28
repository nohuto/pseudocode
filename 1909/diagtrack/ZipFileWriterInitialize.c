/*
 * XREFs of ZipFileWriterInitialize @ 0x18028FB88
 * Callers:
 *     ZipWriterWriteFile @ 0x18028F85C (ZipWriterWriteFile.c)
 * Callees:
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     LogErrorFxn @ 0x18028F55C (LogErrorFxn.c)
 */

__int64 __fastcall ZipFileWriterInitialize(_QWORD *a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a1 )
  {
    memset_0(a1, 0, 0x48uLL);
    a1[1] = a2;
  }
  else
  {
    v2 = -2147024809;
    LogErrorFxn(0LL, -2147024809);
  }
  return v2;
}
