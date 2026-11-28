/*
 * XREFs of StringUtf16ToUtf8 @ 0x1801F4490
 * Callers:
 *     GetZipRelativeFileName @ 0x1801F3664 (GetZipRelativeFileName.c)
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     free @ 0x18000C81C (free.c)
 *     _o_malloc_0 @ 0x18000C834 (_o_malloc_0.c)
 *     LogErrorFxn @ 0x18028B3BC (LogErrorFxn.c)
 */

__int64 __fastcall StringUtf16ToUtf8(LPCWCH lpWideCharStr, CHAR **a2)
{
  CHAR *lpMultiByteStr; // rdi
  unsigned __int64 v5; // rax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // rcx
  size_t cbMultiByte; // rbp
  signed int LastError; // eax
  __int64 v11; // rdx
  CHAR *v12; // rax
  signed int v13; // eax
  __int64 v14; // rdx

  lpMultiByteStr = 0LL;
  if ( a2 && (*a2 = 0LL, lpWideCharStr) )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( lpWideCharStr[v5] );
    if ( v5 > 0x100000 )
      return (unsigned int)-2147483637;
    v7 = WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, 0LL, 0, 0LL, 0LL);
    cbMultiByte = (unsigned int)v7;
    if ( v7 <= 0 )
    {
      v6 = -2147467259;
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      v11 = (unsigned int)LastError;
      goto LABEL_11;
    }
    if ( v7 > 1048577 )
    {
      v6 = -2147483637;
      v11 = 2147483659LL;
LABEL_11:
      LogErrorFxn(v8, v11);
      return v6;
    }
    v12 = (CHAR *)o_malloc_0((unsigned int)v7);
    lpMultiByteStr = v12;
    if ( !v12 )
      return (unsigned int)-2147024882;
    memset_0(v12, 0, cbMultiByte);
    if ( WideCharToMultiByte(0xFDE9u, 0, lpWideCharStr, -1, lpMultiByteStr, cbMultiByte, 0LL, 0LL) > 0 )
    {
      *a2 = lpMultiByteStr;
      return 0;
    }
    v6 = -2147467259;
    v13 = GetLastError();
    if ( v13 > 0 )
      v13 = (unsigned __int16)v13 | 0x80070000;
    v14 = (unsigned int)v13;
  }
  else
  {
    v6 = -2147024809;
    v14 = 2147942487LL;
  }
  LogErrorFxn(lpWideCharStr, v14);
  if ( lpMultiByteStr )
    free(lpMultiByteStr);
  return v6;
}
