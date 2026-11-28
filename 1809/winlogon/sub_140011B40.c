/*
 * XREFs of sub_140011B40 @ 0x140011B40
 * Callers:
 *     sub_140011D70 @ 0x140011D70 (sub_140011D70.c)
 *     sub_14006ED10 @ 0x14006ED10 (sub_14006ED10.c)
 * Callees:
 *     sub_140011500 @ 0x140011500 (sub_140011500.c)
 *     sub_1400118A0 @ 0x1400118A0 (sub_1400118A0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140052FA0 @ 0x140052FA0 (sub_140052FA0.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14005DB64 @ 0x14005DB64 (sub_14005DB64.c)
 */

_BOOL8 __fastcall sub_140011B40(__int64 a1)
{
  bool v1; // bl
  char v3; // r14
  char v4; // r13
  LSTATUS v5; // r12d
  HKEY *v6; // rsi
  HKEY v7; // r14
  HKEY v8; // r15
  LSTATUS v9; // r13d
  HKEY *v10; // r14
  HKEY v11; // r15
  HKEY v12; // r12
  _QWORD *v13; // rcx
  DWORD LastError; // ebx
  unsigned __int32 v16; // eax
  const char *v17; // r9
  DWORD v18; // ebx
  unsigned __int32 v19; // eax
  const char *v20; // r9
  const char *v21; // r9
  int v22; // [rsp+38h] [rbp-59h] BYREF
  BYTE Data[4]; // [rsp+3Ch] [rbp-55h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-51h] BYREF
  DWORD Type; // [rsp+44h] [rbp-4Dh] BYREF
  HKEY hKey; // [rsp+48h] [rbp-49h] BYREF
  HKEY *p_hKey; // [rsp+50h] [rbp-41h]
  HKEY phkResult; // [rsp+58h] [rbp-39h] BYREF
  char v29; // [rsp+60h] [rbp-31h]
  _BYTE v30[32]; // [rsp+68h] [rbp-29h] BYREF
  int *v31; // [rsp+88h] [rbp-9h]
  __int64 v32; // [rsp+90h] [rbp-1h]
  char *v33; // [rsp+98h] [rbp+7h]
  __int64 v34; // [rsp+A0h] [rbp+Fh]
  char *v35; // [rsp+A8h] [rbp+17h]
  __int64 v36; // [rsp+B0h] [rbp+1Fh]

  v1 = 0;
  v3 = 0;
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  *(_DWORD *)Data = 0;
  if ( (unsigned int)sub_140011500(a1) || *(_DWORD *)(*(_QWORD *)(a1 + 72) + 148LL) == 3 )
  {
    v4 = 1;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 218LL, &unk_14008B1C8);
    }
  }
  else
  {
    p_hKey = &hKey;
    phkResult = 0LL;
    v29 = 1;
    v4 = 0;
    v5 = RegOpenKeyExW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Policies\\Microsoft\\PassportForWork\\DynamicLock",
           0,
           0x20019u,
           &phkResult);
    if ( v29 )
    {
      v6 = p_hKey;
      v7 = phkResult;
      v8 = *p_hKey;
      if ( *p_hKey )
      {
        LastError = GetLastError();
        RegCloseKey(v8);
        SetLastError(LastError);
      }
      *v6 = v7;
    }
    if ( v5 )
    {
LABEL_8:
      phkResult = 0LL;
      p_hKey = &hKey;
      v29 = 1;
      v9 = RegOpenKeyExW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Policies\\PassportForWork\\DynamicLock",
             0,
             0x20019u,
             &phkResult);
      if ( v29 )
      {
        v10 = p_hKey;
        v11 = phkResult;
        v12 = *p_hKey;
        if ( *p_hKey )
        {
          v18 = GetLastError();
          RegCloseKey(v12);
          SetLastError(v18);
        }
        *v10 = v11;
      }
      if ( !v9 )
      {
        cbData = 4;
        v19 = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type, Data, &cbData);
        if ( !v19 && Type == 4 )
        {
          v3 = 1;
          v1 = *(_DWORD *)Data != 0;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 4u )
          {
            v20 = "Enabled";
            if ( !*(_DWORD *)Data )
              v20 = "Disabled";
            sub_14005DB64(*((_QWORD *)off_1400A5178 + 2), 221LL, &unk_14008B1C8, v20);
          }
          goto LABEL_19;
        }
        v13 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178 )
        {
LABEL_16:
          sub_1400118A0(
            a1,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            (const WCHAR *)L"EnableGoodbye",
            *(int *)Data,
            Data);
          v1 = *(_DWORD *)Data != 0;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 4u )
          {
            v21 = "Enabled";
            if ( !*(_DWORD *)Data )
              v21 = "Disabled";
            sub_14005DB64(*((_QWORD *)off_1400A5178 + 2), 224LL, &unk_14008B1C8, v21);
          }
          v3 = 0;
LABEL_19:
          v4 = 0;
          goto LABEL_20;
        }
        if ( (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0 || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
LABEL_14:
          if ( v13 != &off_1400A5178 && (*((_BYTE *)v13 + 28) & 0x20) != 0 && *((_BYTE *)v13 + 25) >= 4u )
            sub_140055C04(v13[2], 223LL, &unk_14008B1C8);
          goto LABEL_16;
        }
        sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 222LL, &unk_14008B1C8, v19, Type);
      }
      v13 = off_1400A5178;
      goto LABEL_14;
    }
    cbData = 4;
    v16 = RegQueryValueExW(hKey, L"DynamicLock", 0LL, &Type, Data, &cbData);
    if ( v16 || Type != 4 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 220LL, &unk_14008B1C8, v16, Type);
      }
      goto LABEL_8;
    }
    v3 = 1;
    v1 = *(_DWORD *)Data != 0;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      v17 = "Enabled";
      if ( !*(_DWORD *)Data )
        v17 = "Disabled";
      sub_14005DB64(*((_QWORD *)off_1400A5178 + 2), 219LL, &unk_14008B1C8, v17);
    }
  }
LABEL_20:
  if ( Block
    && (unsigned int)dword_1400A5738 > 4
    && (qword_1400A5748 & 0x400000000000LL) != 0
    && (qword_1400A5750 & 0x400000000000LL) == qword_1400A5750 )
  {
    LOBYTE(v22) = v1;
    v31 = &v22;
    v33 = (char *)&v22 + 1;
    v35 = (char *)&v22 + 2;
    v32 = 1LL;
    BYTE1(v22) = v4;
    v34 = 1LL;
    BYTE2(v22) = v3;
    v36 = 1LL;
    sub_140052FA0(&dword_1400A5738, &unk_140090587, (char *)Block + 8, 0LL, 5, v30, v22);
  }
  if ( hKey )
    RegCloseKey(hKey);
  return v1;
}
