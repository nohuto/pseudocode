/*
 * XREFs of sub_1802A1B84 @ 0x1802A1B84
 * Callers:
 *     sub_1802A40B4 @ 0x1802A40B4 (sub_1802A40B4.c)
 * Callees:
 *     sub_180068D9C @ 0x180068D9C (sub_180068D9C.c)
 *     sub_1800C9634 @ 0x1800C9634 (sub_1800C9634.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18034722C @ 0x18034722C (sub_18034722C.c)
 *     sub_180347DC0 @ 0x180347DC0 (sub_180347DC0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802A1B84(LPCWSTR lpString2, _DWORD *a2, _DWORD *a3)
{
  int v6; // edi
  __int64 v7; // rbx
  LSTATUS v8; // eax
  __int64 v10; // [rsp+50h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+60h] [rbp-20h] BYREF
  int v13; // [rsp+68h] [rbp-18h] BYREF
  LPVOID ppv; // [rsp+70h] [rbp-10h] BYREF

  *a3 = 0;
  *a2 = 0;
  v10 = 0LL;
  v6 = sub_18034722C(&v10, lpString2);
  v7 = v10;
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 40LL))(v10);
    if ( v6 >= 0 )
    {
      ppv = 0LL;
      v6 = sub_180347DC0(lpString2, &ppv);
      if ( v6 >= 0 )
      {
        pv = 0LL;
        v6 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, LPVOID *))(*(_QWORD *)ppv + 48LL))(
               ppv,
               L"DeviceHandlers",
               &pv);
        if ( v6 >= 0 )
        {
          v8 = RegCreateKeyExW(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers\\KnownDevices\\",
                 0,
                 0LL,
                 0,
                 0x20006u,
                 0LL,
                 &hKey,
                 0LL);
          v6 = v8;
          if ( v8 > 0 )
            v6 = (unsigned __int16)v8 | 0x80070000;
          if ( v6 >= 0 )
          {
            if ( sub_180068D9C(hKey, (const WCHAR *)pv, L"DXPDeviceCPLDefault", &v13) < 0 )
            {
              v6 = sub_1800C9634(hKey, (const WCHAR *)pv, L"DXPDeviceCPLDefault", 2);
            }
            else
            {
              *a3 = v13 == 1;
              *a2 = v13 != 2;
            }
            RegCloseKey(hKey);
          }
          CoTaskMemFree(pv);
        }
      }
      sub_1800E2310((__int64 *)&ppv);
    }
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  return (unsigned int)v6;
}
