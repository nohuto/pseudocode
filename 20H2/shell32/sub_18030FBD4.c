/*
 * XREFs of sub_18030FBD4 @ 0x18030FBD4
 * Callers:
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 *     sub_180313510 @ 0x180313510 (sub_180313510.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 sub_18030FBD4()
{
  unsigned int v0; // ebx
  int v2; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v0 = 549;
  if ( sub_180068D9C(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
         L"MaxWindowHeight",
         &v2) >= 0
    && v2 > 0 )
  {
    return (unsigned int)v2;
  }
  return v0;
}
