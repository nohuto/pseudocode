/*
 * XREFs of sub_1804B6830 @ 0x1804B6830
 * Callers:
 *     sub_180059B98 @ 0x180059B98 (sub_180059B98.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char sub_1804B6830()
{
  NTSTATUS v0; // eax
  char v1; // cl
  int SystemInformation; // [rsp+20h] [rbp-28h] BYREF
  char v4; // [rsp+24h] [rbp-24h]
  ULONG ReturnLength; // [rsp+28h] [rbp-20h] BYREF

  SystemInformation = 8;
  v0 = NtQuerySystemInformation(SystemCodeIntegrityInformation, &SystemInformation, 8u, &ReturnLength);
  v1 = 0;
  if ( v0 >= 0 && ((v4 & 2) != 0 || v4 < 0) )
    return 1;
  return v1;
}
