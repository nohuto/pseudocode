/*
 * XREFs of sub_180499BE0 @ 0x180499BE0
 * Callers:
 *     sub_180033138 @ 0x180033138 (sub_180033138.c)
 *     sub_180498C20 @ 0x180498C20 (sub_180498C20.c)
 *     sub_1804995E0 @ 0x1804995E0 (sub_1804995E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180499BE0(__int64 a1)
{
  BOOL DiskFreeSpace; // eax
  ULARGE_INTEGER v3; // rcx
  ULARGE_INTEGER TotalNumberOfBytes; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER TotalNumberOfFreeBytes; // [rsp+28h] [rbp-20h] BYREF
  ULARGE_INTEGER FreeBytesAvailableToCaller; // [rsp+30h] [rbp-18h] BYREF

  if ( !*(_DWORD *)(a1 + 104) )
  {
    DiskFreeSpace = GetDiskFreeSpaceExW(
                      *(LPCWSTR *)(a1 + 40),
                      &FreeBytesAvailableToCaller,
                      &TotalNumberOfBytes,
                      &TotalNumberOfFreeBytes);
    v3.QuadPart = 0x7FFFFFFFLL;
    *(_DWORD *)(a1 + 104) = 1;
    if ( DiskFreeSpace )
      v3 = TotalNumberOfBytes;
    *(ULARGE_INTEGER *)(a1 + 96) = v3;
  }
  return *(_QWORD *)(a1 + 96);
}
