/*
 * XREFs of sub_180062DE0 @ 0x180062DE0
 * Callers:
 *     sub_180062CC0 @ 0x180062CC0 (sub_180062CC0.c)
 * Callees:
 *     sub_18003B000 @ 0x18003B000 (sub_18003B000.c)
 *     sub_18003B0F0 @ 0x18003B0F0 (sub_18003B0F0.c)
 *     sub_18003CC60 @ 0x18003CC60 (sub_18003CC60.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_1800630CC @ 0x1800630CC (sub_1800630CC.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_180063264 @ 0x180063264 (sub_180063264.c)
 *     sub_180063310 @ 0x180063310 (sub_180063310.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800BBEB0 @ 0x1800BBEB0 (sub_1800BBEB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BBC14 @ 0x1801BBC14 (sub_1801BBC14.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 *     sub_180524E7C @ 0x180524E7C (sub_180524E7C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180062DE0(__int64 a1, __int64 a2, __int64 a3, _WORD *a4, _WORD *a5, __int64 a6)
{
  char v8; // r14
  const wchar_t *v9; // r8
  int v10; // eax
  __int64 v11; // rdx
  unsigned int v12; // ebx
  LSTATUS v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r9
  __int64 v16; // rax
  unsigned int v17; // eax
  __int64 v18; // rdx
  int v19; // edi
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // r9
  LPCWSTR v25; // r12
  __int64 v26; // rdx
  __int64 v27; // r9
  unsigned int v28; // eax
  __int64 v29; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // r9
  REGSAM samDesired[2]; // [rsp+30h] [rbp-E8h]
  LPSECURITY_ATTRIBUTES lpSecurityAttributes; // [rsp+38h] [rbp-E0h]
  PHKEY phkResult; // [rsp+40h] [rbp-D8h]
  LPDWORD lpdwDisposition; // [rsp+48h] [rbp-D0h]
  __int64 v38; // [rsp+50h] [rbp-C8h]
  __int64 v39; // [rsp+58h] [rbp-C0h]
  __int64 v40; // [rsp+60h] [rbp-B8h]
  HKEY hKey; // [rsp+98h] [rbp-80h] BYREF
  __int16 v42; // [rsp+A0h] [rbp-78h]
  LPCWSTR lpSubKey; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v44; // [rsp+B0h] [rbp-68h]
  __int64 v45; // [rsp+B8h] [rbp-60h]
  __int64 v46; // [rsp+C0h] [rbp-58h]
  _WORD *v47; // [rsp+C8h] [rbp-50h]
  _WORD *v48; // [rsp+D0h] [rbp-48h]
  __int64 v49; // [rsp+D8h] [rbp-40h]
  SYSTEMTIME v50; // [rsp+E0h] [rbp-38h] BYREF
  _WORD v51[12]; // [rsp+F0h] [rbp-28h] BYREF
  WCHAR SubKey[264]; // [rsp+108h] [rbp-10h] BYREF
  void *retaddr; // [rsp+360h] [rbp+248h]

  v49 = -2LL;
  v48 = a4;
  v46 = a3;
  v47 = a5;
  sub_1800630CC(a6, L"SetDefault: Association=%ls, ProgId=%ls", a4, a5);
  if ( !a4 || (v8 = 1, *a4 != 46) )
    v8 = 0;
  v9 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts\\%s";
  if ( !v8 )
    v9 = L"Software\\Microsoft\\Windows\\Shell\\Associations\\UrlAssociations\\%s";
  v10 = sub_180056860((char *)SubKey, 260LL, (const char *)v9, a4);
  v12 = v10;
  if ( v10 < 0 )
  {
    sub_18006CA9C(retaddr, 79LL, "onecore\\internal\\shell\\inc\\userchoicecore.h", (unsigned int)v10);
    return v12;
  }
  v42 = 0;
  hKey = 0LL;
  LOBYTE(v11) = 1;
  sub_180063264(&unk_1806D8F70, v11);
  v13 = RegCreateKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0LL, 0, 0x2001Bu, 0LL, &hKey, 0LL);
  v12 = v13;
  if ( v13 )
  {
    if ( v13 > 0 )
      v12 = (unsigned __int16)v13 | 0x80070000;
    goto LABEL_20;
  }
  if ( v8 )
  {
    v16 = -1LL;
    do
      ++v16;
    while ( a5[v16] );
    v17 = sub_18003B000(hKey, v14, L"ProgId", v15, a5, 2 * (int)v16 + 2);
    if ( v17 )
    {
      v12 = sub_1801EF970(retaddr, 113LL, "onecore\\internal\\shell\\inc\\userchoicecore.h", v17);
      goto LABEL_20;
    }
    goto LABEL_11;
  }
  v20 = sub_180214080(hKey, L"UserChoice", L"ProgId", a5);
  v12 = v20;
  if ( v20 >= 0 )
  {
LABEL_11:
    v19 = 0;
    while ( 1 )
    {
      v20 = sub_18003B0F0(hKey, v18, (__int64)&v50);
      v12 = v20;
      if ( v20 < 0 )
        break;
      lpSubKey = 0LL;
      v44 = 0LL;
      v45 = 0LL;
      sub_1800B14A0(&lpSubKey);
      v44 = -1LL;
      v45 = -1LL;
      v21 = sub_18003CC60(a3, (__int64)a4, (__int64)a5, &v50, &lpSubKey);
      v12 = v21;
      if ( v21 < 0 )
      {
        v32 = 134LL;
        goto LABEL_39;
      }
      if ( v8 )
      {
        sub_1800BBEB0(&lpSubKey, v22, v23, v24);
        v25 = lpSubKey;
        v28 = sub_18003B000(hKey, v26, L"Hash", v27, lpSubKey, 2 * (int)v44 + 2);
        if ( v28 )
        {
          v12 = sub_1801EF970(retaddr, 138LL, "onecore\\internal\\shell\\inc\\userchoicecore.h", v28);
          goto LABEL_41;
        }
      }
      else
      {
        v25 = lpSubKey;
        v21 = sub_180214080(hKey, L"UserChoice", L"Hash", lpSubKey);
        v12 = v21;
        if ( v21 < 0 )
        {
          v32 = 142LL;
LABEL_39:
          v33 = (unsigned int)v21;
LABEL_40:
          sub_18006CA9C(retaddr, v32, "onecore\\internal\\shell\\inc\\userchoicecore.h", v33);
LABEL_41:
          sub_18003E040((void **)&lpSubKey);
          goto LABEL_20;
        }
      }
      LODWORD(v39) = v50.wMinute;
      LODWORD(v38) = v50.wHour;
      LODWORD(lpdwDisposition) = v50.wDay;
      LODWORD(phkResult) = v50.wDayOfWeek;
      LODWORD(lpSecurityAttributes) = v50.wMonth;
      samDesired[0] = v50.wYear;
      sub_1800630CC(
        a6,
        L"SetDefault-Info: Association=%ls, ProgId=%ls, U=%ls, T=%02d:%02d:%02d:%02d:%02d:%02d, H=%ls",
        a4,
        a5,
        a3,
        *(_QWORD *)samDesired,
        lpSecurityAttributes,
        phkResult,
        lpdwDisposition,
        v38,
        v39,
        v25);
      v21 = sub_18003B0F0(hKey, v29, (__int64)v51);
      v12 = v21;
      if ( v21 < 0 )
      {
        v32 = 150LL;
        goto LABEL_39;
      }
      if ( (unsigned __int8)sub_180063310(&v50, v51) )
      {
        sub_18003E040((void **)&lpSubKey);
LABEL_19:
        v12 = 0;
        goto LABEL_20;
      }
      if ( v19 == 1 )
      {
        LODWORD(v40) = v51[0];
        LODWORD(v39) = v50.wMinute;
        LODWORD(v38) = v50.wHour;
        LODWORD(lpdwDisposition) = v50.wDay;
        LODWORD(phkResult) = v50.wDayOfWeek;
        LODWORD(lpSecurityAttributes) = v50.wMonth;
        samDesired[0] = v50.wYear;
        sub_1800630CC(
          a6,
          L"SetDefault-Mismatch: Association=%ls, ProgId=%ls, U=%ls, T1=%02d:%02d:%02d:%02d:%02d:%02d, T2=%02d:%02d:%02d:%02d:%02d:%02d",
          v48,
          v47,
          v46,
          *(_QWORD *)samDesired,
          lpSecurityAttributes,
          phkResult,
          lpdwDisposition,
          v38,
          v39,
          v40,
          v51[1],
          v51[2],
          v51[3],
          v51[4],
          v51[5]);
        v12 = -2147467259;
        v33 = 2147500037LL;
        v32 = 164LL;
        goto LABEL_40;
      }
      sub_18003E040((void **)&lpSubKey);
      if ( ++v19 >= 2 )
        goto LABEL_19;
    }
    v31 = 131LL;
    goto LABEL_43;
  }
  v31 = 117LL;
LABEL_43:
  sub_18006CA9C(retaddr, v31, "onecore\\internal\\shell\\inc\\userchoicecore.h", (unsigned int)v20);
LABEL_20:
  if ( hKey )
    RegCloseKey(hKey);
  return v12;
}
