/*
 * XREFs of sub_1804C32C4 @ 0x1804C32C4
 * Callers:
 *     sub_1804C6640 @ 0x1804C6640 (sub_1804C6640.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_1800B8BD0 @ 0x1800B8BD0 (sub_1800B8BD0.c)
 *     sub_1800C6764 @ 0x1800C6764 (sub_1800C6764.c)
 *     sub_1800CE6D8 @ 0x1800CE6D8 (sub_1800CE6D8.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180127184 @ 0x180127184 (sub_180127184.c)
 *     sub_1801BA57C @ 0x1801BA57C (sub_1801BA57C.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_18038F820 @ 0x18038F820 (sub_18038F820.c)
 *     sub_180397334 @ 0x180397334 (sub_180397334.c)
 *     sub_1803A2F60 @ 0x1803A2F60 (sub_1803A2F60.c)
 *     sub_1804C9BC8 @ 0x1804C9BC8 (sub_1804C9BC8.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

// Hidden C++ exception states: #wind=20
__int64 sub_1804C32C4()
{
  __int64 v0; // rbx
  HANDLE v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 v5; // r9
  int v6; // edi
  HANDLE v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r15
  unsigned __int64 v13; // rsi
  BYTE *v14; // r14
  int v15; // r12d
  DWORD v16; // r13d
  DWORD i; // edx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned __int64 v21; // r9
  int v22; // eax
  __int64 v23; // rdx
  void *v24; // rbx
  unsigned __int64 v25; // rsi
  _QWORD *v26; // rax
  int v27; // eax
  void *v28; // rbx
  int v29; // edx
  unsigned int v30; // eax
  int v31; // edx
  const BYTE *v32; // rcx
  __int64 bIgnoreCase; // [rsp+28h] [rbp-E0h]
  void *v35; // [rsp+58h] [rbp-B0h] BYREF
  void *v36; // [rsp+60h] [rbp-A8h] BYREF
  void *v37; // [rsp+68h] [rbp-A0h] BYREF
  LPCWCH v38; // [rsp+70h] [rbp-98h] BYREF
  void *v39; // [rsp+78h] [rbp-90h] BYREF
  HKEY hKey; // [rsp+80h] [rbp-88h] BYREF
  DWORD dwDisposition; // [rsp+88h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+90h] [rbp-78h] BYREF
  BYTE *v43; // [rsp+98h] [rbp-70h] BYREF
  __int64 v44; // [rsp+A0h] [rbp-68h]
  BYTE Data[4]; // [rsp+A8h] [rbp-60h] BYREF
  int v46; // [rsp+ACh] [rbp-5Ch]
  __int64 v47; // [rsp+B0h] [rbp-58h] BYREF
  unsigned __int64 v48; // [rsp+B8h] [rbp-50h]
  __int64 v49; // [rsp+C0h] [rbp-48h]
  __int64 v50; // [rsp+C8h] [rbp-40h]
  WCHAR String2[256]; // [rsp+D8h] [rbp-30h] BYREF
  _UNKNOWN *retaddr; // [rsp+310h] [rbp+208h]

  v0 = 0LL;
  v36 = 0LL;
  v1 = OpenMutexW(0x100001u, 0, L"ShellNewConsolidationMutex64");
  if ( v1 )
  {
    sub_1800CEB40(&v36, v1);
    v6 = 0;
  }
  else
  {
    v6 = sub_1801BA57C(v3, v2, v4, v5);
  }
  if ( v6 < 0 )
  {
    sub_18006CA9C((int)retaddr, 700, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v6);
    goto LABEL_58;
  }
  v35 = 0LL;
  v7 = OpenEventW(0x100002u, 0, L"ShellNewConsolidationEvent64");
  if ( v7 )
  {
    sub_1800CEB40(&v35, v7);
    v6 = 0;
  }
  else
  {
    v6 = sub_1801BA57C(v9, v8, v10, v11);
  }
  if ( v6 < 0 )
  {
    sub_18006CA9C((int)retaddr, 702, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v6);
    goto LABEL_57;
  }
  sub_180127184(&v35, &v39);
  v12 = 0LL;
  v47 = 0LL;
  v13 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v14 = 0LL;
  v43 = 0LL;
  v15 = 0;
  v44 = 0LL;
  v16 = 0;
  for ( i = 0; ; i = v16 )
  {
    if ( RegEnumKeyW(HKEY_CLASSES_ROOT, i, String2, 0xFFu) )
    {
      if ( v13 )
      {
        while ( 1 )
        {
          v27 = sub_1803A2F60((__int64)&v43, *(_WORD **)(v12 + 8 * v0));
          v6 = v27;
          if ( v27 < 0 )
            break;
          if ( ++v0 >= v13 )
          {
            v15 = v44;
            v14 = v43;
            goto LABEL_32;
          }
        }
        sub_18006CA9C((int)retaddr, 738, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v27);
        v14 = v43;
        goto LABEL_55;
      }
LABEL_32:
      sub_1800CE6D8(&v36, &v37);
      v28 = v37;
      if ( !v37 )
      {
        v6 = -2147023436;
        sub_18006CA9C((int)retaddr, 744, (int)"shell\\shell32\\unicpp\\newmenu.cpp", -2147023436);
LABEL_53:
        if ( v28 )
          sub_1800B8BD0(v28);
        goto LABEL_55;
      }
      SHDeleteKeyW(
        HKEY_CURRENT_USER,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew");
      hKey = 0LL;
      sub_18006321C(&hKey, 0LL);
      v30 = RegCreateKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Discardable\\PostSetup\\ShellNew",
              0,
              0LL,
              0,
              0x20006u,
              0LL,
              &hKey,
              &dwDisposition);
      if ( v30 )
      {
        v31 = 752;
      }
      else
      {
        if ( dwDisposition != 1 )
        {
          v6 = -2147024713;
          sub_18006CA9C((int)retaddr, 755, (int)"shell\\shell32\\unicpp\\newmenu.cpp", -2147024713);
          goto LABEL_51;
        }
        v32 = (const BYTE *)&pszStart;
        if ( v14 )
          v32 = v14;
        v30 = RegSetValueExW(hKey, L"Classes", 0, 7u, v32, 2 * v15 + 2);
        if ( v30 )
        {
          v31 = 758;
        }
        else
        {
          *(_DWORD *)Data = 8;
          v46 = 393216;
          v30 = RegSetValueExW(hKey, L"~reserved~", 0, 3u, Data, 8u);
          if ( !v30 )
          {
            v6 = 0;
LABEL_51:
            if ( hKey )
              RegCloseKey(hKey);
            goto LABEL_53;
          }
          v31 = 762;
        }
      }
      v6 = sub_1801EF970((int)retaddr, v31, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v30);
      goto LABEL_51;
    }
    if ( (unsigned int)sub_1804C9BC8(String2) )
      break;
LABEL_26:
    ++v16;
  }
  if ( !String2[0] )
    sub_180524954(v18);
  if ( v13 )
  {
    while ( CompareStringOrdinal(*(LPCWCH *)(v12 + 8 * v0), -1, String2, -1, 1) != 2 )
    {
      if ( ++v0 >= v13 )
        goto LABEL_18;
    }
    goto LABEL_25;
  }
LABEL_18:
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  v21 = -1LL;
  do
    ++v21;
  while ( String2[v21] );
  v22 = sub_180062A10(v20, v19, String2, v21, bIgnoreCase, (char **)&pv);
  v6 = v22;
  v24 = pv;
  if ( v22 < 0 )
  {
    v29 = 725;
    goto LABEL_36;
  }
  v38 = (LPCWCH)pv;
  sub_18038F820(&v47, v23, &v38, (unsigned __int64 *)&v37);
  v25 = (unsigned __int64)v37;
  v22 = sub_180397334(&v47, (unsigned __int64)v37);
  v6 = v22;
  if ( v22 >= 0 )
  {
    v12 = v47;
    v26 = (_QWORD *)(v47 + 8 * v25);
    if ( v26 )
      *v26 = v24;
    v13 = v48;
LABEL_25:
    v0 = 0LL;
    goto LABEL_26;
  }
  v29 = 726;
LABEL_36:
  sub_18006CA9C((int)retaddr, v29, (int)"shell\\shell32\\unicpp\\newmenu.cpp", v22);
  if ( v24 )
    CoTaskMemFree(v24);
LABEL_55:
  CoTaskMemFree(v14);
  sub_1800B5D40(&v47);
  sub_1800B5D8C((__int64)&v47);
  if ( v39 )
    sub_1800C6764(v39);
LABEL_57:
  sub_1800CEB20(&v35);
LABEL_58:
  sub_1800CEB20(&v36);
  return (unsigned int)v6;
}
