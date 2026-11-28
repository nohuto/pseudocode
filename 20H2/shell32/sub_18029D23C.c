/*
 * XREFs of sub_18029D23C @ 0x18029D23C
 * Callers:
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180347DC0 @ 0x180347DC0 (sub_180347DC0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18029D23C(const WCHAR *a1)
{
  int v1; // ebx
  LSTATUS v2; // eax
  LSTATUS v3; // eax
  LPVOID pv; // [rsp+30h] [rbp-D0h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID ppv[2]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR SubKey[336]; // [rsp+50h] [rbp-B0h] BYREF

  ppv[0] = 0LL;
  v1 = sub_180347DC0(a1, ppv);
  if ( v1 >= 0 )
  {
    pv = 0LL;
    v1 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv[0] + 48LL))(
           ppv[0],
           L"DeviceHandlers",
           &pv);
    if ( v1 >= 0 )
    {
      v1 = sub_180056860(
             (char *)SubKey,
             335LL,
             (const char *)L"%s%s",
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
             pv);
      if ( v1 >= 0 )
      {
        v2 = RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20006u, &hKey);
        v1 = v2;
        if ( v2 > 0 )
          v1 = (unsigned __int16)v2 | 0x80070000;
        if ( v1 >= 0 )
        {
          v3 = RegDeleteValueW(hKey, L"DXPDeviceCPLDefault");
          v1 = v3;
          if ( v3 > 0 )
            v1 = (unsigned __int16)v3 | 0x80070000;
          RegCloseKey(hKey);
        }
      }
      CoTaskMemFree(pv);
    }
  }
  sub_1800E2310((__int64 *)ppv);
  return (unsigned int)v1;
}
