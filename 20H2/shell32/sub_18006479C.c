/*
 * XREFs of sub_18006479C @ 0x18006479C
 * Callers:
 *     sub_180064630 @ 0x180064630 (sub_180064630.c)
 * Callees:
 *     sub_1800483F8 @ 0x1800483F8 (sub_1800483F8.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_180059254 @ 0x180059254 (sub_180059254.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800B0A1C @ 0x1800B0A1C (sub_1800B0A1C.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_1802B5BB4 @ 0x1802B5BB4 (sub_1802B5BB4.c)
 *     sub_1802B5E48 @ 0x1802B5E48 (sub_1802B5E48.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18006479C(_QWORD *a1, __int64 a2, char a3, char a4, unsigned int a5, IID *a6)
{
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  IID *v13; // rcx
  DWORD v14; // r8d
  int v15; // eax
  int v16; // ebx
  int v17; // eax
  int v18; // eax
  int v19; // ecx
  HKEY v20; // rdi
  LPVOID v21; // rax
  LPVOID v22; // rcx
  __int64 v24; // r9
  __int64 v25; // rdx
  DWORD LastError; // ebx
  int v27; // ecx
  int v28; // r8d
  int v29; // eax
  __int64 v30; // r9
  __int64 v31; // rdx
  unsigned int v32; // eax
  int v33; // eax
  int v34; // edi
  LPWSTR FileNameW; // [rsp+40h] [rbp-C0h] BYREF
  LPWSTR v36; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE *v37; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v38[70]; // [rsp+60h] [rbp-A0h] BYREF
  HKEY hKey; // [rsp+290h] [rbp+190h] BYREF
  LPVOID v40; // [rsp+298h] [rbp+198h] BYREF
  int v41; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v42; // [rsp+2A4h] [rbp+1A4h] BYREF
  _QWORD v43[3]; // [rsp+2A8h] [rbp+1A8h] BYREF
  _BYTE v44[80]; // [rsp+2C0h] [rbp+1C0h] BYREF
  WCHAR SubKey[80]; // [rsp+310h] [rbp+210h] BYREF
  WCHAR pszPath[264]; // [rsp+3B0h] [rbp+2B0h] BYREF
  WCHAR v47[264]; // [rsp+5C0h] [rbp+4C0h] BYREF
  _BYTE v48[528]; // [rsp+7D0h] [rbp+6D0h] BYREF
  void *retaddr; // [rsp+A28h] [rbp+928h]

  memset(v38, 0, sizeof(v38));
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v11, &unk_180622890, v12, 1LL, v43);
  v40 = 0LL;
  if ( a4 )
  {
    v15 = sub_1802B5E48(a6, v10, &v40);
    goto LABEL_8;
  }
  if ( a3 )
  {
    v14 = 4;
    v13 = a6;
    goto LABEL_7;
  }
  v13 = (IID *)sub_1800A0920(a2, a5);
  if ( v13 )
  {
    v14 = 1025;
LABEL_7:
    v15 = sub_180059254(v13, 0LL, v14, 1, 2, (IID *)&stru_1805F5970, &v40);
LABEL_8:
    v16 = v15;
    goto LABEL_9;
  }
  v16 = -2147024809;
LABEL_9:
  if ( v16 < 0 )
    goto LABEL_28;
  if ( !a3 && !SHPinDllOfCLSID(a6) )
  {
    v16 = -2147023728;
    v24 = 2147943568LL;
    v25 = 746LL;
LABEL_56:
    sub_18006CA9C(retaddr, v25, "shell\\shell32\\ovrlaymn.cpp", v24);
    goto LABEL_28;
  }
  v41 = 0;
  LODWORD(v38[4]) = -1;
  v17 = (*(__int64 (__fastcall **)(LPVOID, WCHAR *, __int64, int *, int *))(*(_QWORD *)v40 + 32LL))(
          v40,
          pszPath,
          260LL,
          &v42,
          &v41);
  v16 = v17;
  if ( !v17 )
  {
    if ( (v41 & 1) != 0 )
    {
      if ( (int)sub_180055790(&v38[5], 260LL, (__int64)pszPath) < 0 )
        sub_1801E13B8(retaddr, 761LL, "shell\\shell32\\ovrlaymn.cpp");
      HIDWORD(v38[3]) = -1;
      LODWORD(v38[3]) = (v41 & 2) != 0 ? v42 : 0;
    }
    v18 = (*(__int64 (__fastcall **)(LPVOID, char *))(*(_QWORD *)v40 + 40LL))(v40, (char *)&v38[4] + 4);
    v19 = HIDWORD(v38[4]);
    if ( v18 < 0 )
      v19 = 100;
    HIDWORD(v38[4]) = v19;
    *(IID *)&v38[1] = *a6;
    if ( !a3 )
    {
      hKey = 0LL;
      api_ms_win_shlwapi_ie_l1_1_0_24(a6, v44, 39LL);
      if ( (int)sub_180056860((char *)SubKey, 79LL, (const char *)L"CLSID\\%s", v44) >= 0 )
      {
        v20 = hKey;
        if ( hKey )
        {
          LastError = GetLastError();
          RegCloseKey(v20);
          SetLastError(LastError);
        }
        hKey = 0LL;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey) >= 0 )
        {
          sub_1800B0A1C((_DWORD)hKey, 0, 0, 2, (__int64)v48, 260);
          sub_1800B0A1C((_DWORD)hKey, (unsigned int)L"InProcServer32", 0, 2, (__int64)v47, 260);
          if ( (unsigned int)dword_1806D41E8 > 5 )
          {
            if ( sub_1800483F8((__int64)&dword_1806D41E8, 0x400000000000LL) )
            {
              FileNameW = PathFindFileNameW(pszPath);
              v36 = PathFindFileNameW(v47);
              v37 = v48;
              v43[0] = 1LL;
              sub_1802B5BB4(
                v27,
                (unsigned int)&unk_180618440,
                v28,
                (unsigned int)v43,
                (__int64)&v37,
                (__int64)&v36,
                (__int64)&FileNameW);
            }
          }
        }
      }
      if ( hKey )
        RegCloseKey(hKey);
    }
    goto LABEL_27;
  }
  if ( a3 )
  {
    if ( v17 >= 0 )
    {
LABEL_27:
      v21 = v40;
      v40 = 0LL;
      v38[0] = v21;
      sub_1800A25B0(*a1, 0x7FFFFFFFLL, v38);
      v16 = 0;
      goto LABEL_28;
    }
    v24 = (unsigned int)v17;
    v25 = 824LL;
    goto LABEL_56;
  }
  hKey = 0LL;
  HIDWORD(v38[3]) = -1;
  api_ms_win_shlwapi_ie_l1_1_0_24(a6, v44, 39LL);
  v29 = sub_180056860((char *)SubKey, 79LL, (const char *)L"CLSID\\%s", v44);
  v16 = v29;
  if ( v29 >= 0 )
  {
    sub_18006321C(&hKey, 0LL);
    v32 = RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 1u, &hKey);
    if ( v32 )
    {
      v16 = sub_1801EF970(retaddr, 813LL, "shell\\shell32\\ovrlaymn.cpp", v32);
      goto LABEL_48;
    }
    v33 = sub_1800B0A1C((_DWORD)hKey, 0, (unsigned int)L"DefaultIcon", 2, (__int64)&v38[5], 260);
    v34 = v33;
    if ( v33 < 0 )
    {
      v16 = -2147024894;
      if ( v33 != -2147024894 )
      {
        sub_18006CA9C(retaddr, 817LL, "shell\\shell32\\ovrlaymn.cpp", (unsigned int)v33);
        v16 = v34;
      }
      goto LABEL_48;
    }
    if ( LOWORD(v38[5]) )
    {
      LODWORD(v38[3]) = PathParseIconLocationW((LPWSTR)&v38[5]);
      *(IID *)&v38[1] = *a6;
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_27;
    }
    v16 = -2147020590;
    v30 = 2147946706LL;
    v31 = 818LL;
  }
  else
  {
    v30 = (unsigned int)v29;
    v31 = 812LL;
  }
  sub_18006CA9C(retaddr, v31, "shell\\shell32\\ovrlaymn.cpp", v30);
LABEL_48:
  if ( hKey )
    RegCloseKey(hKey);
LABEL_28:
  v22 = v40;
  if ( v40 )
  {
    v40 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v22 + 16LL))(v22);
  }
  return (unsigned int)v16;
}
