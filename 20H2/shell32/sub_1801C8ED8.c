/*
 * XREFs of sub_1801C8ED8 @ 0x1801C8ED8
 * Callers:
 *     sub_1801D3198 @ 0x1801D3198 (sub_1801D3198.c)
 *     sub_180340138 @ 0x180340138 (sub_180340138.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1801C8ED8(int *a1, int *a2)
{
  char v4; // cl
  unsigned int v6; // [rsp+30h] [rbp-18h] BYREF
  DWORD v7; // [rsp+34h] [rbp-14h] BYREF

  v6 = 0;
  v7 = 4;
  if ( SHGetValueW(
         HKEY_LOCAL_MACHINE,
         L"System\\CurrentControlSet\\Control\\FileSystem",
         L"UdfsCloseSessionOnEject",
         0LL,
         &v6,
         &v7) )
  {
    return 2147500037LL;
  }
  v4 = v6;
  if ( a1 )
    *a1 = (v6 >> 1) & 1;
  if ( a2 )
    *a2 = v4 & 1;
  return 0LL;
}
