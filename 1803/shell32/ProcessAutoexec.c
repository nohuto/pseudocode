/*
 * XREFs of ProcessAutoexec @ 0x180154854
 * Callers:
 *     RegenerateUserEnvironment @ 0x180154CA0 (RegenerateUserEnvironment.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ProcessCommand @ 0x180154A54 (ProcessCommand.c)
 *     StrTokEx @ 0x18015589C (StrTokEx.c)
 */

__int64 __fastcall ProcessAutoexec(PWSTR *Environment)
{
  _BYTE *v2; // rdi
  unsigned int v3; // r14d
  UINT v4; // ebx
  HANDLE FileW; // rsi
  DWORD FileSize; // eax
  DWORD v8; // ebx
  HLOCAL v9; // rax
  CHAR v10; // cl
  CHAR v11; // dl
  const CHAR *v12; // rax
  const CHAR *v13; // rbx
  CHAR v14; // dl
  CHAR v15; // cl
  CHAR v16; // al
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-40h] BYREF
  HLOCAL v18; // [rsp+48h] [rbp-38h] BYREF
  int v19; // [rsp+50h] [rbp-30h] BYREF
  WCHAR FileName[16]; // [rsp+58h] [rbp-28h] BYREF

  v2 = 0LL;
  v19 = 854566;
  wcscpy(FileName, L"c:\\autoexec.bat");
  v3 = 0;
  v4 = SetErrorMode(0x8001u);
  FileW = CreateFileW(FileName, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  SetErrorMode(v4);
  if ( FileW == (HANDLE)-1LL )
    return 0LL;
  FileSize = GetFileSize(FileW, 0LL);
  v8 = FileSize;
  if ( FileSize != -1 )
  {
    v9 = LocalAlloc(0x40u, FileSize + 1);
    v18 = v9;
    v2 = v9;
    if ( v9 )
    {
      v3 = ReadFile(FileW, v9, v8, &NumberOfBytesRead, 0LL);
      if ( v3 )
      {
        v2[NumberOfBytesRead] = 0;
        while ( 1 )
        {
          v12 = (const CHAR *)StrTokEx(&v18, &v19);
          if ( !v12 )
            break;
          v10 = *v12;
          if ( *v12 )
          {
            v11 = *v12;
            do
            {
              v10 = v11;
              if ( v11 != 32 )
                break;
              v10 = *++v12;
              v11 = *v12;
            }
            while ( *v12 );
          }
          v13 = v12 + 1;
          v14 = v10;
          if ( v10 == 64 )
            v14 = *v13;
          else
            v13 = v12;
          while ( v14 == 32 )
            v14 = *++v13;
          if ( !_strnicmp(v13, "Path", 4uLL) )
            ProcessCommand(v13, Environment);
          if ( !_strnicmp(v13, "SET", 3uLL) && *v13 )
          {
            v15 = *v13;
            do
            {
              v16 = v15;
              if ( v15 == 32 )
                break;
              v16 = *++v13;
              v15 = *v13;
            }
            while ( *v13 );
            if ( v16 )
              ProcessCommand(v13, Environment);
          }
        }
      }
    }
  }
  CloseHandle(FileW);
  if ( v2 )
    LocalFree(v2);
  return v3;
}
