/*
 * XREFs of sub_1804E3538 @ 0x1804E3538
 * Callers:
 *     sub_1804DC850 @ 0x1804DC850 (sub_1804DC850.c)
 *     sub_1804DE418 @ 0x1804DE418 (sub_1804DE418.c)
 *     sub_1804E0060 @ 0x1804E0060 (sub_1804E0060.c)
 * Callees:
 *     sub_1800932F8 @ 0x1800932F8 (sub_1800932F8.c)
 *     sub_18009345C @ 0x18009345C (sub_18009345C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_1804E3538()
{
  __int16 *v0; // rax
  int v1; // ebx
  __int16 *v2; // rax
  HANDLE FileW; // rdi
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-18h] BYREF

  v0 = sub_1800932F8();
  v1 = sub_18009345C(v0, 1u);
  if ( v1 >= 0 )
  {
    v2 = sub_1800932F8();
    FileW = CreateFileW((LPCWSTR)v2, 0x100u, 3u, 0LL, 3u, 0x80u, 0LL);
    if ( FileW != (HANDLE)-1LL )
    {
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      SetFileTime(FileW, 0LL, 0LL, &SystemTimeAsFileTime);
      CloseHandle(FileW);
    }
  }
  return (unsigned int)v1;
}
