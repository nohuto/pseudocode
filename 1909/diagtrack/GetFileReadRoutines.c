/*
 * XREFs of GetFileReadRoutines @ 0x1801F32DC
 * Callers:
 *     WriteDirectoryToZip @ 0x1801F3638 (WriteDirectoryToZip.c)
 *     WriteFileByPathToZip @ 0x1801F3710 (WriteFileByPathToZip.c)
 * Callees:
 *     LogErrorFxn @ 0x18028F55C (LogErrorFxn.c)
 */

__int64 __fastcall GetFileReadRoutines(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r10d

  v2 = 0;
  if ( a2 )
  {
    a2[3] = a1;
    *a2 = &FileReadRoutine;
    a2[1] = FileSeekRoutine;
    a2[2] = FileSizeRoutine;
  }
  else
  {
    LogErrorFxn(a1, 2147942487LL);
  }
  return v2;
}
