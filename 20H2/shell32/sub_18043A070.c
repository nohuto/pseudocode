/*
 * XREFs of sub_18043A070 @ 0x18043A070
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

LSTATUS sub_18043A070()
{
  LSTATUS result; // eax
  int v1; // ebx
  HKEY hKey; // [rsp+50h] [rbp-28h] BYREF
  DWORD dwDisposition; // [rsp+58h] [rbp-20h] BYREF

  result = dword_1806D5B80;
  if ( dword_1806D5B80 == -2147418113 )
  {
    dwDisposition = 0;
    v1 = 0;
    result = 1;
    dword_1806D5B80 = 1;
    while ( 1 )
    {
      if ( v1 > 1 )
        return result;
      ++v1;
      if ( RegCreateKeyExW(
             HKEY_CLASSES_ROOT,
             L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}",
             0,
             0LL,
             0,
             0x20006u,
             0LL,
             &hKey,
             &dwDisposition) )
      {
        goto LABEL_9;
      }
      if ( dwDisposition != 1 )
        break;
      RegCloseKey(hKey);
      result = RegDeleteKeyExW(HKEY_CLASSES_ROOT, L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}", 0, 0);
      if ( result )
        goto LABEL_9;
      dword_1806D5B80 = 0;
LABEL_10:
      if ( result != 1 )
        return result;
    }
    RegDeleteKeyExW(HKEY_CLASSES_ROOT, L"{A4BFEC7C-F821-11d2-86BE-0000F8757D7E}", 0, 0);
LABEL_9:
    result = dword_1806D5B80;
    goto LABEL_10;
  }
  return result;
}
