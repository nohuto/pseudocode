/*
 * XREFs of hgets @ 0x1800D2150
 * Callers:
 *     <none>
 * Callees:
 *     ReadFile @ 0x18002E4A0 (ReadFile.c)
 *     SetFilePointerEx @ 0x180065020 (SetFilePointerEx.c)
 */

char *__fastcall hgets(char *lpBuffer, int a2, void *a3)
{
  DWORD v6; // edx
  __int64 v7; // rbp
  LARGE_INTEGER v8; // rdi
  __int64 v9; // r15
  BOOL v10; // eax
  DWORD NumberOfBytesRead; // [rsp+68h] [rbp+10h] BYREF
  LARGE_INTEGER NewFilePointer; // [rsp+78h] [rbp+20h] BYREF

  if ( a2 <= 1 )
    return 0LL;
  NewFilePointer.QuadPart = 0LL;
  SetFilePointerEx(a3, 0LL, &NewFilePointer, 1u);
  if ( !ReadFile(a3, lpBuffer, a2 - 1, &NumberOfBytesRead, 0LL) )
    return 0LL;
  v6 = NumberOfBytesRead;
  if ( !NumberOfBytesRead )
    return 0LL;
  v7 = 0LL;
  v8 = NewFilePointer;
  while ( 1 )
  {
    ++v8.QuadPart;
    v9 = (unsigned int)v7;
    if ( lpBuffer[v7] == 13 )
    {
      lpBuffer[v7] = 10;
      if ( (int)v7 + 1 < v6
        || (v10 = ReadFile(a3, &lpBuffer[(unsigned int)(v7 + 1)], 1u, &NumberOfBytesRead, 0LL),
            v6 = NumberOfBytesRead,
            v10)
        && NumberOfBytesRead == 1 )
      {
        if ( lpBuffer[(unsigned int)(v7 + 1)] == 10 )
          ++v8.QuadPart;
      }
    }
    v7 = (unsigned int)(v7 + 1);
    if ( lpBuffer[v9] == 10 )
      break;
    if ( (unsigned int)v7 >= v6 )
    {
      lpBuffer[v7] = 0;
      return lpBuffer;
    }
  }
  lpBuffer[v7] = 0;
  SetFilePointerEx(a3, v8, 0LL, 0);
  return lpBuffer;
}
