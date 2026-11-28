/*
 * XREFs of sub_180085948 @ 0x180085948
 * Callers:
 *     sub_180085700 @ 0x180085700 (sub_180085700.c)
 * Callees:
 *     sub_180033764 @ 0x180033764 (sub_180033764.c)
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_180064630 @ 0x180064630 (sub_180064630.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180085D3C @ 0x180085D3C (sub_180085D3C.c)
 *     sub_180085E94 @ 0x180085E94 (sub_180085E94.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800C7248 @ 0x1800C7248 (sub_1800C7248.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18022A85C @ 0x18022A85C (sub_18022A85C.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall sub_180085948(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  int *v4; // rsi
  DWORD *v5; // rdi
  DWORD v6; // r12d
  DWORD v7; // esi
  bool v8; // bl
  __int64 v9; // rax
  unsigned int v10; // r14d
  signed int v11; // r15d
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  LPVOID v15; // rax
  char v17[4]; // [rsp+30h] [rbp-D0h] BYREF
  DWORD pcbData; // [rsp+34h] [rbp-CCh] BYREF
  RESTRICTIONS pvData; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-B8h] BYREF
  HKEY phkResult[2]; // [rsp+50h] [rbp-B0h] BYREF
  char v23; // [rsp+60h] [rbp-A0h]
  _QWORD *v24; // [rsp+68h] [rbp-98h]
  LPVOID lpMem; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  int *v28; // [rsp+88h] [rbp-78h]
  IID v29; // [rsp+90h] [rbp-70h]
  DWORD *v30; // [rsp+A0h] [rbp-60h]
  WCHAR Name[64]; // [rsp+B0h] [rbp-50h] BYREF
  void *retaddr; // [rsp+178h] [rbp+78h]

  v2 = a2;
  v24 = a2;
  if ( !dword_1806D73F0 || !dword_1806D5AB8 )
    return 0LL;
  lpMem = 0LL;
  sub_180033764((__int64 *)&lpMem);
  if ( lpMem )
  {
    phkResult[1] = (HKEY)&lpMem;
    v23 = 1;
    v4 = sub_180069C30(16, 4);
    v28 = v4;
    if ( v4 )
    {
      v5 = sub_180069C30(16, 4);
      v30 = v5;
      if ( v5 )
      {
        if ( (int)sub_180085E94(v4, v17) >= 0 && (int)sub_180064630(a1, &lpMem, v4, 1, v17[0]) < 0 )
          sub_1801E13B8(retaddr, 527LL, "shell\\shell32\\ovrlaymn.cpp");
        if ( !RegOpenKeyExW(
                HKEY_LOCAL_MACHINE,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\ShellIconOverlayIdentifiers",
                0,
                0x20019u,
                &hKey) )
        {
          pcbData = *v5;
          v29 = stru_180602260;
          v6 = 0;
          if ( !RegEnumKeyW(hKey, 0, Name, 0x40u) )
          {
            v7 = pcbData;
            do
            {
              if ( !RegOpenKeyExW(hKey, Name, 0, 0x20019u, &hkey) )
              {
                pcbData = 4;
                if ( SHGetValueW(hkey, 0LL, L"SuppressionPolicy", 0LL, &pvData, &pcbData) || !SHRestricted(pvData) )
                {
                  if ( (unsigned int)SHCORE_200(Name, &v26)
                    || (pcbData = 128, !RegQueryValueW(hkey, 0LL, Name, (PLONG)&pcbData))
                    && (unsigned int)SHCORE_200(Name, &v26) )
                  {
                    if ( RegOpenKeyExW(
                           HKEY_LOCAL_MACHINE,
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Restricted\\ShellIconOverlayIdentifiers",
                           0,
                           1u,
                           phkResult)
                      || (v8 = (unsigned int)sub_18022A85C(phkResult[0], Name, 0LL) != 0, RegCloseKey(phkResult[0]), !v8) )
                    {
                      v9 = v26 - *(_QWORD *)&v29.Data1;
                      if ( v26 == *(_QWORD *)&v29.Data1 )
                        v9 = v27 - *(_QWORD *)v29.Data4;
                      v10 = 0x7FFFFFFF;
                      if ( !v9 )
                        v10 = v7;
                      v11 = *v5;
                      v12 = 0;
                      if ( (int)*v5 <= 0 )
                      {
LABEL_28:
                        sub_1800A25B0(v5, v10, &v26);
                      }
                      else
                      {
                        while ( 1 )
                        {
                          v13 = (_QWORD *)sub_1800A0920(v5, v12);
                          v14 = v26 - *v13;
                          if ( v26 == *v13 )
                            v14 = v27 - v13[1];
                          if ( !v14 )
                            break;
                          if ( (int)++v12 >= v11 )
                            goto LABEL_28;
                        }
                      }
                    }
                  }
                }
                RegCloseKey(hkey);
              }
              ++v6;
            }
            while ( !RegEnumKeyW(hKey, v6, Name, 0x40u) );
            v4 = v28;
            v2 = v24;
          }
          RegCloseKey(hKey);
        }
        pvData = *v5;
        if ( pvData > REST_NONE && (int)sub_180064630(a1, &lpMem, (int *)v5, 0, 0) < 0 )
          sub_1801E13B8(retaddr, 535LL, "shell\\shell32\\ovrlaymn.cpp");
        sub_180085D3C(&pvData);
        v15 = lpMem;
        lpMem = 0LL;
        *v2 = v15;
        v23 = 0;
        sub_1800C7248(v5);
        sub_1800C7248(v4);
        return 0LL;
      }
      sub_18006CA9C((int)retaddr, 519, (int)"shell\\shell32\\ovrlaymn.cpp", -2147024882);
      sub_1800C7248(v4);
      v23 = 0;
      if ( lpMem )
      {
        sub_1800A75B0(lpMem);
        lpMem = 0LL;
      }
    }
    else
    {
      sub_18006CA9C((int)retaddr, 517, (int)"shell\\shell32\\ovrlaymn.cpp", -2147024882);
      v23 = 0;
      if ( lpMem )
      {
        sub_1800A75B0(lpMem);
        lpMem = 0LL;
      }
    }
  }
  else
  {
    sub_18006CA9C((int)retaddr, 510, (int)"shell\\shell32\\ovrlaymn.cpp", -2147024882);
  }
  return 2147942414LL;
}
