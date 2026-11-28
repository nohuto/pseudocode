/*
 * XREFs of GetFileReadRoutines @ 0x18018DAC4
 * Callers:
 *     WriteDirectoryToZip @ 0x18018DE60 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x18018DF34 (WriteFileByPathToZip.c)
 * Callees:
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     LogErrorFxn @ 0x1801F538C (LogErrorFxn.c)
 */

__int64 __fastcall GetFileReadRoutines(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( a2 )
  {
    memset_0(a2, 0, 0x20uLL);
    a2[3] = a1;
    *a2 = &FileReadRoutine;
    a2[1] = FileSeekRoutine;
    a2[2] = FileSizeRoutine;
  }
  else
  {
    v2 = -2147024809;
    LogErrorFxn(a1, 2147942487LL);
  }
  return v2;
}
