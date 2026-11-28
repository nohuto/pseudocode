/*
 * XREFs of sub_180055EA0 @ 0x180055EA0
 * Callers:
 *     sub_1800BAF1C @ 0x1800BAF1C (sub_1800BAF1C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18003E3E0 @ 0x18003E3E0 (sub_18003E3E0.c)
 *     sub_1800562F0 @ 0x1800562F0 (sub_1800562F0.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800A6550 @ 0x1800A6550 (sub_1800A6550.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180055EA0(HKEY hKey, LPCWSTR lpValue, _QWORD *a3)
{
  int v6; // eax
  unsigned int v7; // r13d
  __int64 v8; // rbx
  unsigned int (__fastcall *v9)(__int64, __int64, LPVOID *); // rdi
  __int64 v10; // rax
  LSTATUS ValueW; // eax
  signed int v12; // ebx
  __int64 v14; // rbx
  int v15; // ebx
  DWORD v16; // edi
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // rsi
  char *v19; // rdi
  __int64 v20; // rdx
  char **v21; // rdx
  DWORD *pdwType; // [rsp+20h] [rbp-E0h]
  HKEY hkey; // [rsp+40h] [rbp-C0h]
  HKEY hKeya; // [rsp+48h] [rbp-B8h]
  DWORD pcbData; // [rsp+50h] [rbp-B0h] BYREF
  __int64 *v26; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  __int64 v29; // [rsp+70h] [rbp-90h]
  __int64 v30; // [rsp+78h] [rbp-88h]
  LPCWSTR lpSubKey; // [rsp+80h] [rbp-80h] BYREF
  __int64 v32; // [rsp+88h] [rbp-78h]
  __int64 v33; // [rsp+90h] [rbp-70h]
  WCHAR String2[40]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR SubKey[264]; // [rsp+F0h] [rbp-10h] BYREF

  v26 = 0LL;
  v6 = QuerySourceCreateFromKey(hKey, L"Software\\RegisteredApplications", 0LL, &unk_1805F3FA8, &v26);
  v7 = v6;
  if ( v6 == -2147024894 )
  {
    v7 = 0;
  }
  else if ( v6 >= 0 )
  {
    v27 = 0LL;
    if ( (*(int (__fastcall **)(__int64 *, __int64 *))(*v26 + 24))(v26, &v27) >= 0 )
    {
      pv = 0LL;
      v29 = 0LL;
      v30 = 0LL;
      while ( 1 )
      {
        v8 = v27;
        v9 = *(unsigned int (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v27 + 24LL);
        if ( pv )
        {
          CoTaskMemFree(pv);
          pv = 0LL;
        }
        v29 = -1LL;
        v30 = -1LL;
        if ( v9(v8, 1LL, &pv) )
          break;
        lpSubKey = 0LL;
        v32 = 0LL;
        v33 = 0LL;
        v10 = *v26;
        v32 = -1LL;
        v33 = -1LL;
        if ( (*(int (__fastcall **)(__int64 *, _QWORD, LPVOID, LPCWSTR *, DWORD *))(v10 + 32))(
               v26,
               0LL,
               pv,
               &lpSubKey,
               pdwType) >= 0
          && (int)sub_180056860(SubKey, 260LL, L"%s\\UrlAssociations", lpSubKey) >= 0 )
        {
          String2[0] = 0;
          if ( (int)sub_1800562F0(hKey, SubKey) >= 0 )
          {
            pcbData = 78;
            ValueW = RegGetValueW(hkey, 0LL, lpValue, 2u, 0LL, String2, &pcbData);
            v12 = ValueW;
            if ( ValueW )
            {
              String2[0] = 0;
              if ( ValueW > 0 )
                v12 = (unsigned __int16)ValueW | 0x80070000;
            }
            RegCloseKey(hkey);
            if ( v12 >= 0 )
            {
              v14 = 0LL;
              if ( a3[1] )
              {
                while ( CompareStringOrdinal(*(LPCWCH *)(*a3 + 8 * v14), -1, String2, -1, 1) != 2 )
                {
                  if ( (unsigned __int64)++v14 >= a3[1] )
                    goto LABEL_24;
                }
              }
              else
              {
LABEL_24:
                pcbData = 0;
                if ( (int)sub_1800562F0(hKey, lpSubKey) >= 0 )
                {
                  pdwType = &pcbData;
                  v15 = sub_1800CAB4C((_DWORD)hKeya, 0, (unsigned int)L"Hidden", 0LL);
                  if ( v15 == -2147024894 )
                  {
                    v16 = 0;
                    v15 = 0;
                  }
                  else
                  {
                    v16 = pcbData;
                  }
                  RegCloseKey(hKeya);
                  if ( v15 >= 0 && !v16 )
                  {
                    v17 = -1LL;
                    do
                      ++v17;
                    while ( String2[v17] );
                    v18 = v17 + 1;
                    if ( v17 + 1 >= v17 && is_mul_ok(v18, 2uLL) )
                    {
                      v19 = (char *)CoTaskMemAlloc(2 * v18);
                      if ( v19 )
                      {
                        sub_18003E3E0(v19, v17 + 1, String2, v17, 0LL, 0LL, 768);
                        v20 = a3[1];
                        if ( v20 == a3[3] && (int)sub_1800A6550(a3, v20 + 1) < 0 )
                        {
                          CoTaskMemFree(v19);
                        }
                        else
                        {
                          v21 = (char **)(*a3 + 8 * a3[1]++);
                          if ( v21 )
                            *v21 = v19;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
        if ( lpSubKey )
        {
          CoTaskMemFree((LPVOID)lpSubKey);
          lpSubKey = 0LL;
        }
        v32 = 0LL;
        v33 = 0LL;
      }
      if ( pv )
      {
        CoTaskMemFree(pv);
        pv = 0LL;
      }
      v29 = 0LL;
      v30 = 0LL;
    }
    sub_18001D3AC(&v27);
  }
  sub_18001D3AC((__int64 *)&v26);
  return v7;
}
