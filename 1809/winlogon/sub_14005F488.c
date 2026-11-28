/*
 * XREFs of sub_14005F488 @ 0x14005F488
 * Callers:
 *     sub_14005E08C @ 0x14005E08C (sub_14005E08C.c)
 *     sub_140070114 @ 0x140070114 (sub_140070114.c)
 * Callees:
 *     sub_14005231C @ 0x14005231C (sub_14005231C.c)
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 *     sub_14005E1A8 @ 0x14005E1A8 (sub_14005E1A8.c)
 *     sub_14005E2B8 @ 0x14005E2B8 (sub_14005E2B8.c)
 *     sub_14005F90C @ 0x14005F90C (sub_14005F90C.c)
 *     sub_14005FB3C @ 0x14005FB3C (sub_14005FB3C.c)
 *     sub_1400605B4 @ 0x1400605B4 (sub_1400605B4.c)
 *     sub_140060CC0 @ 0x140060CC0 (sub_140060CC0.c)
 *     sub_140061E3C @ 0x140061E3C (sub_140061E3C.c)
 *     sub_1400648A8 @ 0x1400648A8 (sub_1400648A8.c)
 *     sub_1400648DC @ 0x1400648DC (sub_1400648DC.c)
 *     sub_140064AD0 @ 0x140064AD0 (sub_140064AD0.c)
 *     sub_140064C50 @ 0x140064C50 (sub_140064C50.c)
 */

__int64 __fastcall sub_14005F488(__int64 a1)
{
  BYTE *v2; // r13
  __int64 v3; // r14
  signed int v4; // eax
  void *v5; // rbx
  unsigned int v6; // r15d
  ULONGLONG TickCount64; // rax
  __int64 v8; // rcx
  signed int v9; // eax
  __int64 v10; // rcx
  WCHAR *v11; // rdi
  int v12; // edx
  WCHAR *v13; // rcx
  int v14; // r8d
  _BYTE *v15; // rax
  _BYTE *v16; // rsi
  int v17; // eax
  unsigned __int32 v18; // eax
  __int64 v19; // rdx
  BYTE *v21; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int64 v22; // [rsp+48h] [rbp-30h]
  _BYTE *v23; // [rsp+50h] [rbp-28h]
  _BYTE *v24; // [rsp+58h] [rbp-20h]
  BYTE *lpData; // [rsp+60h] [rbp-18h] BYREF
  __int64 retaddr; // [rsp+B8h] [rbp+40h]
  _FILETIME SystemTimeAsFileTime; // [rsp+C0h] [rbp+48h] BYREF
  LPCWSTR lpSubKey; // [rsp+C8h] [rbp+50h] BYREF
  unsigned __int64 v29; // [rsp+D0h] [rbp+58h] BYREF
  __int64 v30; // [rsp+D8h] [rbp+60h] BYREF

  sub_1400605B4(L"Health", a1, 164LL, a1 + 200, a1 + 201, L"Health");
  sub_1400605B4(L"Census", a1 + 168, 11LL, a1 + 202, a1 + 203, L"Census");
  v23 = (_BYTE *)(a1 + 204);
  v24 = (_BYTE *)(a1 + 205);
  lpData = (BYTE *)(a1 + 184);
  sub_1400605B4(a1 + 205, a1 + 184, 8LL, a1 + 204, a1 + 205, L"HealthEvaluation");
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v22 = SystemTimeAsFileTime.dwLowDateTime + (HIDWORD(*(unsigned __int64 *)&SystemTimeAsFileTime) << 32);
  v2 = (BYTE *)sub_140060CC0(a1 + 4);
  v3 = *(_BYTE *)(a1 + 172) != 0;
  if ( *(_BYTE *)(a1 + 173) )
    v3 |= 4uLL;
  if ( *(_BYTE *)(a1 + 174) )
    v3 |= 8uLL;
  if ( *(_BYTE *)(a1 + 175) )
    v3 |= 0x10uLL;
  if ( *(_BYTE *)(a1 + 176) )
    v3 |= 0x20uLL;
  if ( *(_BYTE *)(a1 + 177) )
    v3 |= 0x40uLL;
  if ( *(_BYTE *)(a1 + 178) )
    v3 |= 0x80uLL;
  if ( *(_BYTE *)(a1 + 179) )
    v3 |= 0x100uLL;
  if ( *(_BYTE *)(a1 + 180) )
    v3 |= 0x200uLL;
  if ( *(_BYTE *)(a1 + 181) )
    v3 |= 2uLL;
  if ( *(_BYTE *)(a1 + 182) )
    v3 |= 0x400uLL;
  SystemTimeAsFileTime = 0LL;
  sub_140064AD0(&SystemTimeAsFileTime, 0LL);
  v4 = sub_140061E3C(a1 + 4, &SystemTimeAsFileTime);
  v5 = (void *)SystemTimeAsFileTime;
  v6 = v4;
  if ( v4 < 0 )
  {
    sub_14005231C(retaddr, 1099, (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v4);
    goto LABEL_63;
  }
  TickCount64 = GetTickCount64();
  SystemTimeAsFileTime = 0LL;
  v29 = TickCount64 / 0x3E8;
  sub_140064AD0(&SystemTimeAsFileTime, 0LL);
  v9 = sub_14005F90C(v8, &SystemTimeAsFileTime);
  v11 = (WCHAR *)SystemTimeAsFileTime;
  v6 = v9;
  if ( v9 < 0 )
  {
    sub_14005231C(retaddr, 1104, (__int64)"internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v9);
    goto LABEL_61;
  }
  SystemTimeAsFileTime = (_FILETIME)v5;
  lpSubKey = v11;
  v30 = v3;
  v21 = v2;
  sub_14005E2B8(v10, (__int64)&v21, (__int64)&v30, (__int64)&v29, &lpSubKey, (const WCHAR **)&SystemTimeAsFileTime);
  if ( (byte_1400AB145 & 1) != 0 )
    sub_140064C50((_DWORD)v13, v12, v14, (_DWORD)v2, v3, v29, (__int64)v11, (__int64)v5);
  v6 = 0;
  if ( *(_QWORD *)(a1 + 192)
    && !*(_BYTE *)(a1 + 25)
    && !*(_BYTE *)(a1 + 4)
    && !*(_BYTE *)(a1 + 5)
    && !*(_BYTE *)(a1 + 6)
    && !*(_BYTE *)(a1 + 8)
    && !*(_BYTE *)(a1 + 10)
    && !*(_BYTE *)(a1 + 32)
    && !*(_BYTE *)(a1 + 12)
    && !*(_BYTE *)(a1 + 14)
    && !*(_BYTE *)(a1 + 15)
    && !*(_BYTE *)(a1 + 16)
    && !*(_BYTE *)(a1 + 22)
    && !*(_BYTE *)(a1 + 23)
    && !*(_BYTE *)(a1 + 17)
    && !*(_BYTE *)(a1 + 18)
    && !*(_BYTE *)(a1 + 19)
    && !*(_BYTE *)(a1 + 20)
    && !*(_BYTE *)(a1 + 29)
    && !*(_BYTE *)(a1 + 28)
    && !*(_DWORD *)(a1 + 160) )
  {
    goto LABEL_61;
  }
  *(_QWORD *)(a1 + 192) = v22;
  v15 = v24;
  v16 = v23;
  *v23 = 1;
  if ( *v15 )
  {
    lpSubKey = 0LL;
    sub_140064AD0(&lpSubKey, 0LL);
    v17 = sub_14005FB3C(L"OOBEHealth", L"Software\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Health", &lpSubKey);
    if ( v17 < 0 )
    {
      sub_1400648A8(retaddr, 1031LL, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", (unsigned int)v17);
LABEL_58:
      v13 = (WCHAR *)lpSubKey;
      *v16 = 0;
      if ( v13 )
        CoTaskMemFree(v13);
      goto LABEL_60;
    }
    SystemTimeAsFileTime = 0LL;
    sub_140055BA8((HKEY *)&SystemTimeAsFileTime, 0LL);
    v18 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0xF003Fu, (PHKEY)&SystemTimeAsFileTime);
    if ( v18 )
    {
      v19 = 1034LL;
    }
    else
    {
      v18 = RegSetValueExW(*(HKEY *)&SystemTimeAsFileTime, L"HealthEvaluation", 0, 3u, lpData, 0xCu);
      if ( !v18 )
        goto LABEL_56;
      v19 = 1037LL;
    }
    sub_1400648DC(retaddr, v19, "internal\\onecoreuapshell\\inc\\oobehealthtracker.h", v18);
LABEL_56:
    if ( SystemTimeAsFileTime )
      RegCloseKey(*(HKEY *)&SystemTimeAsFileTime);
    goto LABEL_58;
  }
LABEL_60:
  SystemTimeAsFileTime = (_FILETIME)v5;
  lpSubKey = v11;
  v30 = v3;
  lpData = v2;
  sub_14005E1A8(
    (__int64)v13,
    (__int64)&lpData,
    (__int64)&v30,
    (__int64)&v29,
    &lpSubKey,
    (const WCHAR **)&SystemTimeAsFileTime);
LABEL_61:
  if ( v11 )
    CoTaskMemFree(v11);
LABEL_63:
  if ( v5 )
    CoTaskMemFree(v5);
  return v6;
}
