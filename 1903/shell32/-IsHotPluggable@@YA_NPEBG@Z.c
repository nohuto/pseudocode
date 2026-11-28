/*
 * XREFs of ?IsHotPluggable@@YA_NPEBG@Z @ 0x180115494
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x1800F78A8 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801EB954 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 */

char __fastcall IsHotPluggable(const unsigned __int16 *a1)
{
  char v1; // bl
  HANDLE FileW; // rax
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  _BYTE OutBuffer[8]; // [rsp+48h] [rbp-20h] BYREF
  HANDLE v6; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  FileW = CreateFileW(a1, 0, 7u, 0LL, 3u, 0, 0LL);
  v6 = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    BytesReturned = 0;
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, OutBuffer, 8u, &BytesReturned, 0LL) )
    {
      if ( OutBuffer[4] || OutBuffer[6] )
        v1 = 1;
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v6);
  return v1;
}
