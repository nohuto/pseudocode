/*
 * XREFs of sub_18050A510 @ 0x18050A510
 * Callers:
 *     sub_18050A358 @ 0x18050A358 (sub_18050A358.c)
 *     sub_18050A434 @ 0x18050A434 (sub_18050A434.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 */

__int64 __fastcall sub_18050A510(const WCHAR *a1, HLOCAL *a2, DWORD *a3)
{
  HANDLE FileW; // rax
  void *v6; // rsi
  DWORD FileSize; // eax
  __int64 v8; // rcx
  bool v9; // zf
  int v10; // ebx
  DWORD NumberOfBytesRead; // [rsp+40h] [rbp-18h] BYREF
  DWORD FileSizeHigh; // [rsp+78h] [rbp+20h] BYREF

  FileW = CreateFileW(a1, 1u, 1u, 0LL, 3u, 0x80u, 0LL);
  v6 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    return (unsigned int)sub_180036360();
  }
  else
  {
    FileSizeHigh = 0;
    FileSize = GetFileSize(FileW, &FileSizeHigh);
    v9 = FileSizeHigh == 0;
    *a3 = FileSize;
    if ( !v9 || FileSize == -1 )
    {
      v10 = -2147023890;
    }
    else
    {
      v10 = sub_1800A6D5C(v8, 64, FileSize, a2);
      if ( v10 >= 0 )
      {
        if ( ReadFile(v6, *a2, *a3, &NumberOfBytesRead, 0LL) )
        {
          if ( NumberOfBytesRead != *a3 )
          {
            LocalFree(*a2);
            *a2 = 0LL;
            v10 = -2147467259;
          }
        }
        else
        {
          LocalFree(*a2);
          *a2 = 0LL;
          v10 = sub_180036360();
        }
      }
    }
    CloseHandle(v6);
  }
  return (unsigned int)v10;
}
