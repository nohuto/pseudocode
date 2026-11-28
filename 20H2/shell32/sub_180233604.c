/*
 * XREFs of sub_180233604 @ 0x180233604
 * Callers:
 *     sub_1802331AC @ 0x1802331AC (sub_1802331AC.c)
 * Callees:
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18028CA2C @ 0x18028CA2C (sub_18028CA2C.c)
 *     sub_18028CBB4 @ 0x18028CBB4 (sub_18028CBB4.c)
 */

_QWORD *__fastcall sub_180233604(LPCWSTR lpSubKey)
{
  _QWORD *v2; // rdi
  DWORD v3; // esi
  DWORD i; // edx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rbx
  HKEY hkey; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v12; // [rsp+50h] [rbp-B8h] BYREF
  __int64 pdwType; // [rsp+58h] [rbp-B0h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE pvData[256]; // [rsp+68h] [rbp-A0h] BYREF
  WCHAR pszSubKey[128]; // [rsp+168h] [rbp+60h] BYREF

  v2 = sub_1800A86B0(4);
  if ( v2 && !RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 9u, &hkey) )
  {
    v3 = 0;
    for ( i = 0; ; i = v3 )
    {
      if ( RegEnumKeyW(hkey, i, pszSubKey, 0x80u) )
      {
        RegCloseKey(hkey);
        return v2;
      }
      pcbData = 256;
      if ( !SHRegGetValueW(hkey, pszSubKey, 0LL, 2, 0LL, pvData, &pcbData) )
      {
        if ( (int)sub_18028CA2C(pvData, v5, v6, &unk_180604728, &v12) < 0 )
        {
          if ( (int)sub_18028CA2C(pvData, v7, v8, &unk_180604718, &pdwType) < 0 )
            goto LABEL_12;
          v9 = pdwType;
          pdwType = 0LL;
        }
        else
        {
          v9 = v12;
          v12 = 0LL;
        }
        if ( !sub_18028CBB4(pvData) || (unsigned int)sub_18009ED20((__int64)v2, 0x7FFFFFFF, v9) == -1 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
      }
LABEL_12:
      ++v3;
    }
  }
  return v2;
}
