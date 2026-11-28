/*
 * XREFs of SHCompressFile @ 0x180386830
 * Callers:
 *     ?CompressFile@CFilePropSheetPageHelper@@UEAAJPEBGH@Z @ 0x180369EE0 (-CompressFile@CFilePropSheetPageHelper@@UEAAJPEBGH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall SHCompressFile(LPCWSTR lpFileName, int a2)
{
  unsigned int v4; // esi
  DWORD FileAttributesW; // eax
  DWORD v6; // edi
  bool v7; // bl
  unsigned int v8; // edi
  HANDLE FileW; // rax
  void *v10; // r14
  DWORD LastError; // ebx
  _WORD InBuffer[2]; // [rsp+40h] [rbp-28h] BYREF
  DWORD BytesReturned; // [rsp+44h] [rbp-24h] BYREF

  v4 = 0;
  FileAttributesW = GetFileAttributesW(lpFileName);
  v6 = FileAttributesW;
  if ( FileAttributesW != -1 )
  {
    v4 = 1;
    if ( (FileAttributesW & 0x4000) == 0 && ((FileAttributesW >> 11) & 1) != a2 )
    {
      v7 = 0;
      if ( (FileAttributesW & 1) != 0 )
      {
        v8 = FileAttributesW & 0xFFFFFFFE;
        v7 = SetFileAttributesW(lpFileName, FileAttributesW & 0xFFFFFFFE);
        v6 = v8 | 1;
      }
      FileW = CreateFileW(lpFileName, 3u, 3u, 0LL, 3u, 0xA000000u, 0LL);
      v10 = FileW;
      if ( FileW == (HANDLE)-1LL )
      {
        v4 = 0;
      }
      else
      {
        InBuffer[0] = a2 != 0;
        v4 = DeviceIoControl(FileW, 0x9C040u, InBuffer, 2u, 0LL, 0, &BytesReturned, 0LL);
        CloseHandle(v10);
      }
      if ( v7 )
      {
        LastError = GetLastError();
        SetFileAttributesW(lpFileName, v6);
        SetLastError(LastError);
      }
    }
  }
  return v4;
}
