/*
 * XREFs of sub_18052B010 @ 0x18052B010
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18052A950 @ 0x18052A950 (sub_18052A950.c)
 *     sub_18052AE10 @ 0x18052AE10 (sub_18052AE10.c)
 */

__int64 __fastcall sub_18052B010(__int64 a1, DOUBLE a2)
{
  int v4; // ebx
  HANDLE FileW; // rax
  void *v6; // rdi
  LPCWSTR lpFileName; // [rsp+40h] [rbp-38h] BYREF
  _FILETIME FileTime; // [rsp+48h] [rbp-30h] BYREF
  _FILETIME LastWriteTime; // [rsp+50h] [rbp-28h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+58h] [rbp-20h] BYREF

  if ( !*(_DWORD *)(a1 + 104) )
    return 2147549183LL;
  v4 = sub_18052A950(a1);
  if ( v4 >= 0 )
  {
    v4 = 1;
    if ( VariantTimeToSystemTime(a2, &SystemTime) >= 0
      && SystemTimeToFileTime(&SystemTime, &FileTime)
      && LocalFileTimeToFileTime(&FileTime, &LastWriteTime)
      && (int)sub_18052AE10(a1, &lpFileName) >= 0 )
    {
      FileW = CreateFileW(lpFileName, 0x80000100, 1u, 0LL, 3u, 0x8100000u, 0LL);
      v6 = FileW;
      if ( FileW != (HANDLE)-1LL )
      {
        v4 = !SetFileTime(FileW, 0LL, 0LL, &LastWriteTime);
        CloseHandle(v6);
      }
      SysFreeString((BSTR)lpFileName);
    }
  }
  return (unsigned int)v4;
}
