/*
 * XREFs of SHELL32_212 @ 0x1801DB070
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001C974 @ 0x18001C974 (sub_18001C974.c)
 *     sub_180030950 @ 0x180030950 (sub_180030950.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B8134 @ 0x1802B8134 (sub_1802B8134.c)
 */

LSTATUS __fastcall SHELL32_212(__int64 a1, __int64 a2)
{
  LSTATUS result; // eax
  __int64 v5; // r8
  LPVOID *v6; // rbx
  int v7; // r13d
  int v8; // r15d
  DWORD v9; // edx
  __int64 v10; // rax
  int v11; // r14d
  int v12; // esi
  int v13; // edi
  _QWORD *v14; // rax
  __int64 v15; // rcx
  DWORD pcbData; // [rsp+30h] [rbp-D0h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-C8h] BYREF
  RESTRICTIONS pvData; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  __int64 v24; // [rsp+70h] [rbp-90h]
  IID v25; // [rsp+78h] [rbp-88h]
  WCHAR SubKey[64]; // [rsp+90h] [rbp-70h] BYREF

  hKey = 0LL;
  result = RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Printers", 0, 1u, &hKey);
  if ( hKey )
  {
    if ( (int)sub_18001C974(a1, (__int64)&pv, v5, 0) >= 0 )
    {
      if ( (int)sub_180030950((LPCITEMIDLIST)pv, 0LL, (__int64)&stru_1805F6608, &v22) >= 0 )
      {
        v6 = (LPVOID *)sub_180069C30(16, 4);
        if ( v6 )
        {
          if ( !RegOpenKeyExW(hKey, L"shellex\\PropertySheetHandlers", 0, 0x20019u, &phkResult) )
          {
            v7 = *(_DWORD *)v6;
            v8 = 0;
            v9 = 0;
            v25 = stru_180602260;
            while ( !RegEnumKeyW(phkResult, v9, SubKey, 0x40u) )
            {
              if ( !RegOpenKeyExW(phkResult, SubKey, 0, 0x20019u, &hkey) )
              {
                pcbData = 4;
                if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                {
                  if ( (unsigned int)SHCORE_200(SubKey, &v23)
                    || (pcbData = 128, !RegQueryValueW(hkey, 0LL, SubKey, (PLONG)&pcbData))
                    && (unsigned int)SHCORE_200(SubKey, &v23) )
                  {
                    v10 = v23 - *(_QWORD *)&v25.Data1;
                    if ( v23 == *(_QWORD *)&v25.Data1 )
                      v10 = v24 - *(_QWORD *)v25.Data4;
                    v11 = *(_DWORD *)v6;
                    v12 = 0x7FFFFFFF;
                    if ( !v10 )
                      v12 = v7;
                    v13 = 0;
                    if ( v11 <= 0 )
                    {
LABEL_22:
                      sub_1800A25B0((__int64)v6, v12, &v23);
                    }
                    else
                    {
                      while ( 1 )
                      {
                        v14 = (_QWORD *)sub_1800A0920((__int64)v6, v13);
                        v15 = v23 - *v14;
                        if ( v23 == *v14 )
                          v15 = v24 - v14[1];
                        if ( !v15 )
                          break;
                        if ( ++v13 >= v11 )
                          goto LABEL_22;
                      }
                    }
                  }
                }
                RegCloseKey(hkey);
              }
              v9 = ++v8;
            }
            RegCloseKey(phkResult);
          }
          sub_1802B8134(v6, hKey, a2, v22);
          sub_180069B90(v6);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(v22);
      }
      CoTaskMemFree(pv);
    }
    return RegCloseKey(hKey);
  }
  return result;
}
