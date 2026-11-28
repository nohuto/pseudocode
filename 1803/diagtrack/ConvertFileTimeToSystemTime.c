/*
 * XREFs of ConvertFileTimeToSystemTime @ 0x18018E664
 * Callers:
 *     ConvertFileTimeToDosTime @ 0x18018E5CC (ConvertFileTimeToDosTime.c)
 * Callees:
 *     LogErrorFxn @ 0x1801F538C (LogErrorFxn.c)
 */

__int64 __fastcall ConvertFileTimeToSystemTime(const FILETIME *a1, __int64 a2)
{
  signed int LastError; // eax
  unsigned int v3; // r10d
  unsigned int v4; // r10d

  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  if ( !a1 || !a2 )
  {
    v3 = -2147024809;
LABEL_10:
    LogErrorFxn(a1, v3);
    return v4;
  }
  if ( !FileTimeToSystemTime(a1, (LPSYSTEMTIME)a2) )
  {
    LastError = GetLastError();
    v3 = LastError;
    if ( LastError > 0 )
      v3 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_10;
  }
  return 0;
}
