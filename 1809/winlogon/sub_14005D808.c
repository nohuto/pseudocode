/*
 * XREFs of sub_14005D808 @ 0x14005D808
 * Callers:
 *     sub_14005D5E8 @ 0x14005D5E8 (sub_14005D5E8.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

int __fastcall sub_14005D808(__int64 a1, int *a2)
{
  int v3; // esi
  int v4; // ebx
  __int64 v5; // rcx
  LSTATUS v6; // eax
  _UNKNOWN **v7; // rcx
  HKEY v8; // rcx
  int result; // eax
  HKEY phkResult; // [rsp+38h] [rbp-250h] BYREF
  DWORD cbData; // [rsp+40h] [rbp-248h] BYREF
  DWORD Type; // [rsp+44h] [rbp-244h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-240h] BYREF
  BYTE Data[528]; // [rsp+50h] [rbp-238h] BYREF

  phkResult = 0LL;
  hKey = 0LL;
  v3 = 0;
  v4 = -1;
  v5 = *(_QWORD *)(a1 + 24);
  if ( v5 )
  {
    v8 = *(HKEY *)(v5 + 224);
    phkResult = v8;
LABEL_9:
    if ( !RegOpenKeyExW(v8, L"Control Panel\\Desktop", 0, 0x20019u, &hKey) )
    {
      cbData = 520;
      if ( !RegQueryValueExW(hKey, L"DelayLockInterval", 0LL, &Type, Data, &cbData) && Type == 4 )
        v4 = *(_DWORD *)Data;
      RegCloseKey(hKey);
    }
    goto LABEL_14;
  }
  v6 = RegOpenKeyExW(HKEY_USERS, L".DEFAULT", 0, 0x20019u, &phkResult);
  if ( !v6 )
  {
    v3 = 1;
    v8 = phkResult;
    goto LABEL_9;
  }
  v7 = (_UNKNOWN **)off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_14008AE40, v6);
LABEL_14:
    v7 = (_UNKNOWN **)off_1400A5178;
  }
  result = (int)phkResult;
  if ( phkResult && v3 )
  {
    result = RegCloseKey(phkResult);
    v7 = (_UNKNOWN **)off_1400A5178;
  }
  if ( v7 != &off_1400A5178 && (*((_BYTE *)v7 + 28) & 1) != 0 && *((_BYTE *)v7 + 25) >= 4u )
    result = sub_140055C28((__int64)v7[2], 0xBu, (__int64)&unk_14008AE40, v4);
  *a2 = v4;
  return result;
}
