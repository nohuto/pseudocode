/*
 * XREFs of FileSeekRoutine @ 0x180246250
 * Callers:
 *     <none>
 * Callees:
 *     LogErrorFxn @ 0x1802A6BC8 (LogErrorFxn.c)
 */

__int64 __fastcall FileSeekRoutine(void *a1, LARGE_INTEGER a2, int a3, LARGE_INTEGER *a4)
{
  DWORD v5; // r9d
  signed int LastError; // eax
  unsigned int v7; // r10d
  __int64 v8; // rdx
  unsigned int v9; // r10d
  LARGE_INTEGER NewFilePointer; // [rsp+40h] [rbp+8h] BYREF

  NewFilePointer.QuadPart = 0LL;
  if ( !a1 )
    goto LABEL_15;
  if ( !a3 )
  {
    v5 = 0;
    goto LABEL_6;
  }
  v5 = 1;
  if ( a3 != 1 )
  {
    v5 = 2;
    if ( a3 != 2 )
    {
LABEL_15:
      v8 = 2147942487LL;
      goto LABEL_16;
    }
  }
LABEL_6:
  if ( !SetFilePointerEx(a1, a2, &NewFilePointer, v5) )
  {
    LastError = GetLastError();
    v7 = LastError;
    if ( LastError > 0 )
      v7 = (unsigned __int16)LastError | 0x80070000;
    goto LABEL_9;
  }
  if ( a4 )
  {
    if ( NewFilePointer.QuadPart < 0 )
    {
      v7 = -2147418113;
LABEL_9:
      v8 = v7;
LABEL_16:
      LogErrorFxn(a1, v8);
      return v9;
    }
    *a4 = NewFilePointer;
  }
  return 0;
}
