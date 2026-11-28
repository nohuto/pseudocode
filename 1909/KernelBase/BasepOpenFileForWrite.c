/*
 * XREFs of BasepOpenFileForWrite @ 0x1800B9F2C
 * Callers:
 *     BasepOpenRestartableFile @ 0x1800BA124 (BasepOpenRestartableFile.c)
 * Callees:
 *     CreateFileW @ 0x18002D740 (CreateFileW.c)
 *     CloseHandle @ 0x18002DEA0 (CloseHandle.c)
 *     BaseSetLastNTError @ 0x18002EEB0 (BaseSetLastNTError.c)
 *     GetLastError @ 0x180043F20 (GetLastError.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009164F (memset_0.c)
 */

__int64 __fastcall BasepOpenFileForWrite(
        LPCWSTR lpFileName,
        DWORD dwFlagsAndAttributes,
        HANDLE hTemplateFile,
        _DWORD *a4)
{
  __int64 v8; // rdi
  int v9; // esi
  HANDLE FileW; // rbx
  HANDLE v11; // rax
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-29h] BYREF
  _BYTE FileInformation[32]; // [rsp+50h] [rbp-19h] BYREF
  int v15; // [rsp+70h] [rbp+7h]

  memset_0(FileInformation, 0, 0x28uLL);
  v8 = -1LL;
  v9 = 0;
  IoStatusBlock.Pointer = 0LL;
  IoStatusBlock.Information = 0LL;
  if ( a4 )
    *a4 = 0;
  FileW = CreateFileW(lpFileName, 0xC0010000, 3u, 0LL, 3u, dwFlagsAndAttributes, hTemplateFile);
  if ( FileW == (HANDLE)-1LL )
  {
    if ( GetLastError() != 5 )
      return (__int64)FileW;
    if ( (dwFlagsAndAttributes & 1) == 0 )
      return (__int64)FileW;
    v11 = CreateFileW(lpFileName, 0x80000180, 7u, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    v8 = (__int64)v11;
    if ( v11 == (HANDLE)-1LL )
      return (__int64)FileW;
    v9 = NtQueryInformationFile(v11, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
    if ( v9 >= 0 && (v15 & 1) != 0 )
    {
      v15 &= ~1u;
      v9 = NtSetInformationFile((HANDLE)v8, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
      if ( v9 >= 0 )
      {
        FileW = CreateFileW(lpFileName, 0xC0010000, 3u, 0LL, 3u, dwFlagsAndAttributes, hTemplateFile);
        if ( FileW != (HANDLE)-1LL )
        {
          v15 |= 1u;
          v9 = NtSetInformationFile((HANDLE)v8, &IoStatusBlock, FileInformation, 0x28u, FileBasicInformation);
        }
      }
    }
  }
  if ( a4 )
    *a4 = 1;
  if ( v8 != -1 )
    CloseHandle((HANDLE)v8);
  if ( v9 < 0 )
  {
    BaseSetLastNTError(v9);
    if ( FileW != (HANDLE)-1LL )
    {
      CloseHandle(FileW);
      return -1LL;
    }
  }
  return (__int64)FileW;
}
