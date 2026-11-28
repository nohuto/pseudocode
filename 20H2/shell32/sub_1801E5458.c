/*
 * XREFs of sub_1801E5458 @ 0x1801E5458
 * Callers:
 *     sub_1800883AC @ 0x1800883AC (sub_1800883AC.c)
 * Callees:
 *     sub_180030D00 @ 0x180030D00 (sub_180030D00.c)
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 sub_1801E5458()
{
  void *v0; // rbx
  unsigned int v1; // edi
  HKEY hkey; // [rsp+38h] [rbp-D0h] BYREF
  DWORD pcbData[2]; // [rsp+40h] [rbp-C8h] BYREF
  void *v5[2]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD pvData[128]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v7[528]; // [rsp+158h] [rbp+50h] BYREF

  pcbData[1] = 0;
  v0 = 0LL;
  v5[0] = 0LL;
  pvData[0] = 0;
  v1 = 1;
  if ( !RegOpenKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Desktop", 0, 1u, &hkey) )
  {
    sub_180058D2C(v5, 0LL);
    sub_1800AA85C(hkey, 0LL, L"Wallpaper", 2u, v5);
    pcbData[0] = 256;
    SHQueryValueExW(hkey, L"Pattern", 0LL, 0LL, pvData, pcbData);
    pcbData[0] = 4;
    SHQueryValueExW(hkey, L"PaintDesktopVersion", 0LL, 0LL, &pcbData[1], pcbData);
    RegCloseKey(hkey);
    v0 = v5[0];
    if ( v5[0] )
    {
      if ( *(_WORD *)v5[0] && *(_WORD *)v5[0] != 40 )
        goto LABEL_8;
    }
  }
  if ( sub_180030D00(v7) || pvData[0] && pvData[0] != 40 )
LABEL_8:
    v1 = 0;
  if ( v0 )
    CoTaskMemFree(v0);
  return v1;
}
