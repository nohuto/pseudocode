/*
 * XREFs of sub_1804BA75C @ 0x1804BA75C
 * Callers:
 *     sub_1804B9D84 @ 0x1804B9D84 (sub_1804B9D84.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     PathGetShortPath @ 0x18023AA40 (PathGetShortPath.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 *     sub_1804BB538 @ 0x1804BB538 (sub_1804BB538.c)
 *     sub_1804BC750 @ 0x1804BC750 (sub_1804BC750.c)
 */

__int64 __fastcall sub_1804BA75C(HSZ a1, __int64 a2)
{
  __int64 v3; // rbx
  int v4; // esi
  BOOL v5; // r14d
  HANDLE FirstFileW; // rax
  __int64 v7; // rdx
  _DWORD *v8; // r13
  int v9; // r15d
  ITEMIDLIST *v10; // r14
  int v11; // eax
  __int64 v12; // r15
  unsigned int v13; // r12d
  _WORD *v14; // rax
  void *v15; // r14
  int v16; // esi
  int v17; // r12d
  __int64 v18; // rax
  SIZE_T v19; // rdx
  _WORD *v20; // rax
  __int64 v22; // [rsp+28h] [rbp-D8h]
  __int64 v23; // [rsp+38h] [rbp-C8h]
  __int64 v24; // [rsp+40h] [rbp-C0h]
  __int64 v25; // [rsp+48h] [rbp-B8h]
  __int64 v26; // [rsp+50h] [rbp-B0h]
  __int64 v27; // [rsp+58h] [rbp-A8h]
  BOOL v28; // [rsp+60h] [rbp-A0h]
  LPVOID v30; // [rsp+70h] [rbp-90h] BYREF
  void *ppv; // [rsp+78h] [rbp-88h] BYREF
  LPCITEMIDLIST pidl; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v34; // [rsp+90h] [rbp-70h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h] BYREF
  int v36; // [rsp+A0h] [rbp-60h] BYREF
  _BYTE v37[56]; // [rsp+A8h] [rbp-58h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszPath[264]; // [rsp+330h] [rbp+230h] BYREF
  WCHAR String[1040]; // [rsp+540h] [rbp+440h] BYREF

  v3 = 0LL;
  v4 = 0;
  if ( (int)SHGetFolderPathEx_0(&unk_180610750, 0LL, 0LL, pszPath, 260) >= 0 )
  {
    PathCchAddBackslash(pszPath, 0x104uLL);
    if ( (int)sub_18007B840(pszPath, 260LL, a2) >= 0 )
    {
      v28 = 0;
      v5 = 0;
      FirstFileW = FindFirstFileW(pszPath, &FindFileData);
      if ( FirstFileW == (HANDLE)-1LL )
      {
        if ( !SHRestricted(REST_NOCOMMONGROUPS) && SHGetSpecialFolderPathW_0(0LL, pszPath, 23, 0) )
        {
          PathCchAddBackslash(pszPath, 0x104uLL);
          v5 = (int)sub_18007B840(pszPath, 260LL, a2) >= 0;
        }
        v28 = v5;
      }
      else
      {
        v5 = 1;
        FindClose(FirstFileW);
      }
      if ( v5 )
      {
        v8 = sub_180069C30(48, 0);
        if ( v8 )
        {
          pidl = 0LL;
          v9 = 0;
          sub_1802746C8(pszPath, v7, 2, (LPITEMIDLIST *)&pidl, 0LL);
          v10 = (ITEMIDLIST *)pidl;
          if ( pidl )
          {
            if ( SHBindToObject(0LL, pidl, 0LL, &stru_1805F47A8, &ppv) >= 0 )
            {
              if ( !(*(unsigned int (__fastcall **)(void *, _QWORD, __int64, __int64 *))(*(_QWORD *)ppv + 32LL))(
                      ppv,
                      0LL,
                      64LL,
                      &v35) )
              {
                if ( CoCreateInstance(&stru_180601F00, 0LL, 1u, &stru_1805F6628, &v30) >= 0 )
                {
                  if ( (**(int (__fastcall ***)(LPVOID, const IID *, __int64 *))v30)(v30, &stru_1805F3690, &v34) >= 0 )
                  {
                    while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPVOID *, int *))(*(_QWORD *)v35 + 24LL))(
                               v35,
                               1LL,
                               &pv,
                               &v36)
                         && v36 == 1 )
                    {
                      if ( (unsigned int)sub_1804BB538(pszPath, (__int64)v30, v34) )
                        sub_1800A25B0((__int64)v8, v4++, v37);
                      CoTaskMemFree(pv);
                    }
                    v9 = 1;
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
                  }
                  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v30 + 16LL))(v30);
                }
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            CoTaskMemFree(v10);
            if ( v9 )
            {
              PathGetShortPath(pszPath);
              LODWORD(v22) = v4;
              if ( (int)sub_180056860(
                          (char *)String,
                          1040LL,
                          (const char *)L"\"%s\",%s,%d,%d,%d\r\n",
                          a2,
                          pszPath,
                          v22,
                          1,
                          v28) >= 0 )
              {
                v11 = lstrlenW(String);
                v12 = (unsigned int)(v11 + 1);
                v13 = v11 + 1;
                v14 = LocalAlloc(0x40u, 2 * v12);
                v15 = v14;
                if ( v14 )
                {
                  sub_180055790(v14, v13, (__int64)String);
                  v16 = v4 - 1;
                  v17 = 0;
                  do
                  {
                    if ( v16 < 0 )
                      break;
                    v18 = sub_1800A0920((__int64)v8, v16);
                    LODWORD(v27) = *(_DWORD *)(v18 + 36);
                    LODWORD(v26) = *(unsigned __int16 *)(v18 + 40);
                    LODWORD(v25) = *(_DWORD *)(v18 + 32);
                    LODWORD(v24) = ((v16 / 7) << 6) + 32;
                    LODWORD(v23) = ((v16 % 7) << 6) + 32;
                    v17 = sub_180056860(
                            (char *)String,
                            1040LL,
                            (const char *)L"\"%s\",\"%s\",%s,%s,%d,%d,%d,%d,%d\r\n",
                            *(_QWORD *)v18,
                            *(_QWORD *)(v18 + 8),
                            *(_QWORD *)(v18 + 16),
                            *(_QWORD *)(v18 + 24),
                            v23,
                            v24,
                            v25,
                            v26,
                            v27);
                    if ( v17 < 0 )
                      goto LABEL_40;
                    v12 = (unsigned int)(lstrlenW(String) + 1 + v12);
                    v19 = 2 * v12;
                    v20 = v15 ? LocalReAlloc(v15, v19, 0x42u) : LocalAlloc(0x40u, v19);
                    if ( v20 )
                    {
                      v15 = v20;
                      sub_18007B840(v20, (unsigned int)v12, (__int64)String);
                      --v16;
                    }
                    else
                    {
                      v17 = -2147024882;
                    }
                  }
                  while ( v17 >= 0 );
                  if ( v17 >= 0 )
                    v3 = sub_1804BC750((LPCWCH)v15, a1);
LABEL_40:
                  LocalFree(v15);
                }
              }
            }
          }
          sub_1800A75B0(v8, (unsigned int (__fastcall *)(__int64, __int64))sub_1804BA250, 0LL);
        }
      }
    }
  }
  return v3;
}
