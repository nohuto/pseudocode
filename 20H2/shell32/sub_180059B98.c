/*
 * XREFs of sub_180059B98 @ 0x180059B98
 * Callers:
 *     sub_18005A818 @ 0x18005A818 (sub_18005A818.c)
 *     sub_1800883AC @ 0x1800883AC (sub_1800883AC.c)
 *     SHELL32_943 @ 0x1804B6940 (SHELL32_943.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1804B66A4 @ 0x1804B66A4 (sub_1804B66A4.c)
 *     sub_1804B66CC @ 0x1804B66CC (sub_1804B66CC.c)
 *     sub_1804B6720 @ 0x1804B6720 (sub_1804B6720.c)
 *     sub_1804B6830 @ 0x1804B6830 (sub_1804B6830.c)
 *     sub_1804B689C @ 0x1804B689C (sub_1804B689C.c)
 */

char sub_180059B98()
{
  char v0; // bl
  LSTATUS ValueW; // eax
  signed int v2; // ecx
  int v3; // eax
  int v5; // eax
  DWORD v6; // ecx
  DWORD v7; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+44h] [rbp-14h] BYREF

  v7 = 4;
  v0 = 0;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Windows",
             L"DisplayVersion",
             0x10u,
             0LL,
             &v8,
             &v7);
  v2 = ValueW;
  if ( ValueW > 0 )
    v2 = (unsigned __int16)ValueW | 0x80070000;
  v3 = v8;
  if ( v2 < 0 )
    v3 = 0;
  if ( v3 )
    return 1;
  v7 = 1;
  if ( MEMORY[0x7FFE02C8] )
    return 1;
  if ( RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Policies\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BC"
                 "D0E251195AEB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         0,
         (PWSTR)L"\\Registry\\Machine\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195A"
                 "EB519243C13142EBC3") >= 0
    || RtlCheckRegistryKey(
         5u,
         (PWSTR)L"\\SOFTWARE\\Microsoft\\SystemCertificates\\Root\\Certificates\\2BD63D28D7BCD0E251195AEB519243C13142EBC3") >= 0 )
  {
    v6 = v7;
  }
  else
  {
    v5 = sub_180068D9C(-2147483647LL, L"Control Panel\\Desktop", L"PaintDesktopVersion", &v7);
    v6 = v7;
    if ( v5 < 0 )
      v6 = 0;
  }
  if ( v6
    || !(unsigned __int8)sub_1804B66A4()
    || (unsigned __int8)sub_1804B6830()
    || (unsigned __int8)sub_1804B689C()
    || !(unsigned __int8)sub_1804B6720()
    || (unsigned __int8)sub_1804B66CC() )
  {
    return 1;
  }
  return v0;
}
