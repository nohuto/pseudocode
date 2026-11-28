/*
 * XREFs of ?IsHotPluggable@@YA_NPEBG@Z @ 0x180114E20
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x1800F7368 (-GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

char __fastcall IsHotPluggable(const unsigned __int16 *a1)
{
  char v1; // di
  char *FileW; // rbx
  DWORD BytesReturned; // [rsp+40h] [rbp-28h] BYREF
  _BYTE OutBuffer[8]; // [rsp+48h] [rbp-20h] BYREF

  v1 = 0;
  FileW = (char *)CreateFileW(a1, 0, 7u, 0LL, 3u, 0, 0LL);
  if ( ((unsigned __int64)(FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    BytesReturned = 0;
    if ( DeviceIoControl(FileW, 0x2D0C14u, 0LL, 0, OutBuffer, 8u, &BytesReturned, 0LL) )
    {
      if ( OutBuffer[4] || OutBuffer[6] )
        v1 = 1;
    }
  }
  if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(FileW);
  return v1;
}
