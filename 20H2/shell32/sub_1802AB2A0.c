/*
 * XREFs of sub_1802AB2A0 @ 0x1802AB2A0
 * Callers:
 *     sub_1802AABB0 @ 0x1802AABB0 (sub_1802AABB0.c)
 *     sub_1802AAD50 @ 0x1802AAD50 (sub_1802AAD50.c)
 *     sub_1802AB1E8 @ 0x1802AB1E8 (sub_1802AB1E8.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802AAD9C @ 0x1802AAD9C (sub_1802AAD9C.c)
 *     sub_1802AAF14 @ 0x1802AAF14 (sub_1802AAF14.c)
 *     sub_1802AAFD0 @ 0x1802AAFD0 (sub_1802AAFD0.c)
 */

__int64 __fastcall sub_1802AB2A0(__int64 dwOptions, int a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  HKEY v7; // rdi
  LSTATUS v8; // eax
  bool v9; // zf
  const WCHAR *v10; // rdx
  BYTE *v11; // rsi
  DWORD cbData[2]; // [rsp+58h] [rbp-B0h] BYREF
  BYTE *lpData; // [rsp+60h] [rbp-A8h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v16; // [rsp+70h] [rbp-98h] BYREF
  LPVOID ppv; // [rsp+78h] [rbp-90h] BYREF
  DWORD dwDisposition; // [rsp+80h] [rbp-88h] BYREF
  WCHAR SubKey[264]; // [rsp+88h] [rbp-80h] BYREF

  v4 = CoCreateInstance(&stru_180602F28, 0LL, 1u, &stru_18062FF40, &ppv);
  if ( v4 >= 0 )
  {
    v5 = 0LL;
    if ( !a2 )
      v5 = dwOptions;
    v4 = (*(__int64 (__fastcall **)(LPVOID, bool, __int64, bool, __int64, __int64 *))(*(_QWORD *)ppv + 40LL))(
           ppv,
           a2 != 0,
           dwOptions & -(__int64)(a2 != 0),
           a2 == 0,
           v5,
           &v16);
    if ( v4 >= 0 )
    {
      hKey = 0LL;
      v4 = sub_1802AAF14(v16, (_DWORD **)&hKey);
      if ( v4 >= 0 )
      {
        v6 = sub_1802AAFD0(dwOptions, (char *)SubKey);
        v7 = hKey;
        v4 = v6;
        if ( v6 >= 0 )
        {
          hKey = 0LL;
          v8 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, &dwDisposition);
          v4 = v8;
          if ( v8 > 0 )
            v4 = (unsigned __int16)v8 | 0x80070000;
          if ( v4 >= 0 )
          {
            v4 = sub_1802AAD9C((unsigned int *)v7, &lpData, cbData);
            if ( v4 >= 0 )
            {
              v9 = a2 == 0;
              v10 = L"Implementing";
              v11 = lpData;
              if ( v9 )
                v10 = L"Requiring";
              v4 = RegSetValueExW(hKey, v10, 0, 3u, lpData, cbData[0]);
              if ( v11 )
                sub_1800687A0(v11);
            }
            RegCloseKey(hKey);
          }
        }
        if ( v7 )
          sub_180069B90((LPVOID *)v7);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v4;
}
