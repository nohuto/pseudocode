/*
 * XREFs of sub_14006CC88 @ 0x14006CC88
 * Callers:
 *     sub_140011D70 @ 0x140011D70 (sub_140011D70.c)
 * Callees:
 *     sub_140055BA8 @ 0x140055BA8 (sub_140055BA8.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006EEF0 @ 0x14006EEF0 (sub_14006EEF0.c)
 *     sub_14006EF34 @ 0x14006EF34 (sub_14006EF34.c)
 */

void __fastcall sub_14006CC88(__int64 a1, _QWORD *a2, BOOL *a3)
{
  LSTATUS v5; // edi
  __int64 v6; // rdx
  __int64 v7; // r8
  BOOL v8; // r9d
  _QWORD *v9; // rcx
  BYTE Data[8]; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  HKEY *p_hKey; // [rsp+40h] [rbp-20h]
  HKEY v13; // [rsp+48h] [rbp-18h] BYREF
  char v14; // [rsp+50h] [rbp-10h]
  DWORD cbData; // [rsp+80h] [rbp+20h] BYREF
  int v16; // [rsp+84h] [rbp+24h]
  DWORD Type; // [rsp+98h] [rbp+38h] BYREF

  v16 = HIDWORD(a1);
  hKey = 0LL;
  cbData = 0;
  Type = 0;
  *(_DWORD *)Data = 0;
  v13 = 0LL;
  p_hKey = &hKey;
  v14 = 1;
  v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"Software\\Microsoft\\Windows NT\\CurrentVersion\\NaAuth", 0, 0x20019u, &v13);
  if ( v14 )
    sub_140055BA8(p_hKey, v13);
  if ( !v5 )
  {
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"Poll_Timer_Initial", 0LL, &Type, Data, &cbData) && Type == 4 )
    {
      *a2 = (unsigned int)(1000 * *(_DWORD *)Data);
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_14006EEF0(*((_QWORD *)off_1400A5178 + 2), 185LL);
      }
    }
    if ( *a2 > 0xDBBA0uLL )
      *a2 = 900000LL;
    cbData = 4;
    if ( !RegQueryValueExW(hKey, L"Poll_Timer_Increment", 0LL, &Type, Data, &cbData) && Type == 4 )
    {
      v8 = *(_DWORD *)Data != 0;
      *a3 = v8;
      v9 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178 )
        goto LABEL_23;
      if ( (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0 || *((_BYTE *)off_1400A5178 + 25) < 5u )
        goto LABEL_19;
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xBAu, (__int64)&unk_14008B1C8, v8);
    }
    v9 = off_1400A5178;
LABEL_19:
    if ( v9 != &off_1400A5178 && (*((_BYTE *)v9 + 28) & 0x20) != 0 && *((_BYTE *)v9 + 25) >= 4u )
      sub_14006EF34(v9[2], v6, v7, *a2, *a3);
  }
LABEL_23:
  if ( hKey )
    RegCloseKey(hKey);
}
