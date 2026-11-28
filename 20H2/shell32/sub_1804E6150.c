/*
 * XREFs of sub_1804E6150 @ 0x1804E6150
 * Callers:
 *     sub_1804E54E0 @ 0x1804E54E0 (sub_1804E54E0.c)
 * Callees:
 *     sub_180058D2C @ 0x180058D2C (sub_180058D2C.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18027338C @ 0x18027338C (sub_18027338C.c)
 *     sub_1804E55FC @ 0x1804E55FC (sub_1804E55FC.c)
 *     sub_1804E56E8 @ 0x1804E56E8 (sub_1804E56E8.c)
 *     sub_1804E67A8 @ 0x1804E67A8 (sub_1804E67A8.c)
 *     sub_1804E689C @ 0x1804E689C (sub_1804E689C.c)
 *     sub_1804E6A20 @ 0x1804E6A20 (sub_1804E6A20.c)
 *     sub_1804E6B30 @ 0x1804E6B30 (sub_1804E6B30.c)
 *     sub_1804E6BBC @ 0x1804E6BBC (sub_1804E6BBC.c)
 *     sub_1804E7264 @ 0x1804E7264 (sub_1804E7264.c)
 *     sub_1804E77CC @ 0x1804E77CC (sub_1804E77CC.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1804E6150(__int64 a1)
{
  __int64 v1; // rcx
  __int64 v2; // rcx
  unsigned __int64 v3; // r13
  const WCHAR *v4; // r15
  __int64 v5; // r12
  int v6; // eax
  unsigned int v7; // r14d
  WCHAR *v8; // rdi
  ULONGLONG v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  void *v13; // rbx
  int v14; // edx
  LPCWSTR v15; // rcx
  int v16; // r8d
  int v17; // eax
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // edx
  __int64 v22; // [rsp+40h] [rbp-40h] BYREF
  void *v23; // [rsp+48h] [rbp-38h] BYREF
  ULONGLONG v24; // [rsp+50h] [rbp-30h] BYREF
  LPCWSTR lpSubKey; // [rsp+58h] [rbp-28h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+68h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  sub_1804E6A20(a1, &Data, 168LL, (char *)&qword_1806D7355 + 3, (char *)&qword_1806D7355 + 4, L"Health");
  sub_1804E6A20(v1, &byte_1806D733C, 12LL, (char *)&qword_1806D7355 + 5, (char *)&qword_1806D7355 + 6, L"Census");
  sub_1804E6A20(
    v2,
    (char *)&dword_1806D7349 + 3,
    8LL,
    (char *)&qword_1806D7355 + 7,
    &byte_1806D735D,
    L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v3 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v4 = (const WCHAR *)sub_1804E6BBC((char *)&qword_1806D7291 + 3);
  v5 = sub_1804E6B30((char *)&qword_1806D733D + 3);
  pv = 0LL;
  sub_180058D2C(&pv, 0LL);
  v6 = sub_1804E7264((char *)&qword_1806D7291 + 3, &pv);
  v7 = v6;
  v8 = (WCHAR *)pv;
  if ( v6 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1139, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v6);
    goto LABEL_37;
  }
  v9 = GetTickCount64() / 0x3E8;
  v24 = v9;
  SystemTimeAsFileTime = 0LL;
  sub_180058D2C((void **)&SystemTimeAsFileTime, 0LL);
  v11 = sub_1804E67A8(v10, &SystemTimeAsFileTime);
  v7 = v11;
  v13 = (void *)SystemTimeAsFileTime;
  if ( v11 < 0 )
  {
    sub_18006CA9C((int)retaddr, 1144, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v11);
    goto LABEL_35;
  }
  lpSubKey = v8;
  hKey = (HKEY)SystemTimeAsFileTime;
  v22 = v5;
  v23 = (void *)v4;
  sub_1804E56E8(v12, (__int64 *)&v23, &v22, (__int64 *)&v24, (__int64 *)&hKey, (__int64 *)&lpSubKey);
  if ( (qword_1806DA480 & 0x10000000000LL) != 0 )
    sub_1804E77CC((_DWORD)v15, v14, v16, (_DWORD)v4, v5, v9, (__int64)v13, (__int64)v8);
  if ( !*(__int64 *)((char *)&qword_1806D734D + 3)
    || (_BYTE)qword_1806D72A9
    || *(_WORD *)((char *)&qword_1806D7291 + 3)
    || __PAIR16__(BYTE5(qword_1806D7291), 0) != HIBYTE(qword_1806D7291)
    || BYTE1(qword_1806D7299)
    || byte_1806D72B1
    || BYTE3(qword_1806D7299)
    || *(_WORD *)((char *)&qword_1806D7299 + 5)
    || __PAIR16__(HIBYTE(qword_1806D7299), 0) != BYTE5(qword_1806D72A1)
    || __PAIR16__(BYTE6(qword_1806D72A1), 0) != (unsigned __int8)qword_1806D72A1
    || __PAIR16__(BYTE1(qword_1806D72A1), 0) != BYTE2(qword_1806D72A1)
    || __PAIR16__(BYTE3(qword_1806D72A1), 0) != BYTE5(qword_1806D72A9)
    || BYTE4(qword_1806D72A9)
    || HIDWORD(qword_1806D7330) )
  {
    *(__int64 *)((char *)&qword_1806D734D + 3) = v3;
    HIBYTE(qword_1806D7355) = 1;
    if ( !byte_1806D735D )
    {
LABEL_33:
      v23 = v8;
      v22 = (__int64)v13;
      SystemTimeAsFileTime = (_FILETIME)v5;
      lpSubKey = v4;
      sub_1804E55FC(
        (__int64)v15,
        (__int64 *)&lpSubKey,
        (__int64 *)&SystemTimeAsFileTime,
        (__int64 *)&v24,
        &v22,
        (__int64 *)&v23);
      goto LABEL_34;
    }
    lpSubKey = 0LL;
    sub_180058D2C((void **)&lpSubKey, 0LL);
    v17 = sub_1804E689C(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey);
    if ( v17 < 0 )
    {
      sub_1801E13B8((int)retaddr, 1071, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v17);
LABEL_31:
      HIBYTE(qword_1806D7355) = 0;
      v15 = lpSubKey;
      if ( lpSubKey )
        CoTaskMemFree((LPVOID)lpSubKey);
      goto LABEL_33;
    }
    hKey = 0LL;
    sub_18006321C(&hKey, 0LL);
    v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, &hKey);
    v19 = (int)retaddr;
    if ( v18 )
    {
      v20 = 1074;
    }
    else
    {
      v18 = RegSetValueExW(hKey, L"HealthEvaluation", 0, 3u, (const BYTE *)&dword_1806D7349 + 3, 0xCu);
      v19 = (int)retaddr;
      if ( !v18 )
        goto LABEL_29;
      v20 = 1077;
    }
    sub_18027338C(v19, v20, (int)"onecoreuap\\internal\\shell\\inc\\OOBEHealthTracker.h", v18);
LABEL_29:
    if ( hKey )
      RegCloseKey(hKey);
    goto LABEL_31;
  }
LABEL_34:
  v7 = 0;
LABEL_35:
  if ( v13 )
    CoTaskMemFree(v13);
LABEL_37:
  if ( v8 )
    CoTaskMemFree(v8);
  return v7;
}
