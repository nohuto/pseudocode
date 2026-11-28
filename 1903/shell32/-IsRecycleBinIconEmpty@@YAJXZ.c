/*
 * XREFs of ?IsRecycleBinIconEmpty@@YAJXZ @ 0x18028942C
 * Callers:
 *     ?GetState@CEmptyRecycleBinState@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x1802EEEE0 (-GetState@CEmptyRecycleBinState@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 */

__int64 IsRecycleBinIconEmpty(void)
{
  int CLSIDKey; // ebx
  HKEY hkey; // [rsp+40h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+48h] [rbp-B8h] BYREF
  DWORD pdwType; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR String2[264]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR String1[264]; // [rsp+260h] [rbp+160h] BYREF

  hkey = 0LL;
  CLSIDKey = SHRegGetCLSIDKey(&CLSID_RecycleBin, L"DefaultIcon", 1LL, 0LL, 1, &hkey);
  if ( CLSIDKey >= 0 )
  {
    pcbData = 522;
    CLSIDKey = -2147467259;
    if ( !SHRegGetValueW(hkey, 0LL, 0LL, 268435462, &pdwType, String2, &pcbData) )
    {
      pcbData = 522;
      if ( !SHRegGetValueW(hkey, 0LL, L"Empty", 268435462, &pdwType, String1, &pcbData) )
        CLSIDKey = lstrcmpiW(String1, String2) != 0;
    }
  }
  if ( hkey )
    RegCloseKey(hkey);
  return (unsigned int)CLSIDKey;
}
