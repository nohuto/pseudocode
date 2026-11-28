/*
 * XREFs of sub_1400550C8 @ 0x1400550C8
 * Callers:
 *     sub_140054F5C @ 0x140054F5C (sub_140054F5C.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140055504 @ 0x140055504 (sub_140055504.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400550C8(HKEY hKey, HKEY a2)
{
  DWORD v4; // esi
  void *v5; // rdi
  unsigned __int32 v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  LSTATUS v9; // eax
  HKEY hKeya; // [rsp+68h] [rbp-40h] BYREF
  HKEY phkResult; // [rsp+70h] [rbp-38h] BYREF
  LPVOID v13; // [rsp+78h] [rbp-30h] BYREF
  DWORD cbMaxSubKeyLen; // [rsp+C0h] [rbp+18h] BYREF
  DWORD cchName; // [rsp+C8h] [rbp+20h] BYREF

  cbMaxSubKeyLen = 0;
  cchName = 0;
  v4 = 0;
  v5 = 0LL;
  v13 = 0LL;
  phkResult = 0LL;
  hKeya = 0LL;
  v6 = sub_140055504(hKey, a2);
  if ( v6 )
  {
    v7 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v8 = 23LL;
LABEL_6:
      sub_140055C28(v7[2], v8, &unk_14008AE30, v6);
    }
  }
  else
  {
    v6 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, &cbMaxSubKeyLen, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( v6 )
    {
      v7 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v8 = 24LL;
        goto LABEL_6;
      }
    }
    else
    {
      v5 = sub_140033404(2LL * ++cbMaxSubKeyLen);
      v13 = v5;
      if ( v5 )
      {
        while ( 1 )
        {
          cchName = cbMaxSubKeyLen;
          v9 = RegEnumKeyExW(hKey, v4, (LPWSTR)v5, &cchName, 0LL, 0LL, 0LL, 0LL);
          v6 = v9;
          if ( v9 == 259 )
          {
            v6 = 0;
            goto LABEL_37;
          }
          if ( v9 )
            break;
          v6 = RegCreateKeyExW(a2, (LPCWSTR)v5, 0, 0LL, 1u, 0xF003Fu, 0LL, &phkResult, 0LL);
          if ( v6 )
          {
            v7 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v8 = 26LL;
              goto LABEL_6;
            }
            goto LABEL_37;
          }
          v6 = RegOpenKeyExW(hKey, (LPCWSTR)v5, 0, 0x20019u, &hKeya);
          if ( v6 )
          {
            v7 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v8 = 27LL;
              goto LABEL_6;
            }
            goto LABEL_37;
          }
          v6 = sub_140055504(hKeya, phkResult);
          if ( v6 )
          {
            v7 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v8 = 28LL;
              goto LABEL_6;
            }
            goto LABEL_37;
          }
          RegCloseKey(hKeya);
          hKeya = 0LL;
          RegCloseKey(phkResult);
          phkResult = 0LL;
          ++v4;
        }
        v7 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v8 = 25LL;
          goto LABEL_6;
        }
      }
      else
      {
        v6 = 14;
      }
    }
  }
LABEL_37:
  if ( hKeya )
    RegCloseKey(hKeya);
  if ( phkResult )
    RegCloseKey(phkResult);
  if ( v5 )
    sub_140009138(&v13);
  return v6;
}
