/*
 * XREFs of sub_140054AEC @ 0x140054AEC
 * Callers:
 *     sub_14000B460 @ 0x14000B460 (sub_14000B460.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     memcmp @ 0x1400395F6 (memcmp.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140054AEC(HKEY hKey, HKEY a2)
{
  void *lpData; // rsi
  void *v5; // rdi
  unsigned __int32 v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rdx
  DWORD v10; // [rsp+30h] [rbp-38h] BYREF
  DWORD Type; // [rsp+34h] [rbp-34h] BYREF
  LPVOID v12; // [rsp+38h] [rbp-30h] BYREF
  LPVOID v13; // [rsp+40h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+80h] [rbp+18h] BYREF
  DWORD lpcbData; // [rsp+88h] [rbp+20h] BYREF

  lpData = 0LL;
  v12 = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  cbData = 0;
  lpcbData = 0;
  Type = 0;
  v10 = 0;
  v6 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
  if ( v6 )
  {
    v7 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v8 = 16LL;
LABEL_6:
      sub_140055C28(v7[2], v8, &unk_14008AE30, v6);
      goto LABEL_30;
    }
    goto LABEL_30;
  }
  lpData = sub_140033404(cbData);
  v12 = lpData;
  if ( !lpData )
  {
LABEL_8:
    v6 = 14;
    goto LABEL_30;
  }
  v6 = RegQueryValueExW(hKey, L"Configuration", 0LL, &Type, (LPBYTE)lpData, &cbData);
  if ( !v6 )
  {
    v6 = RegQueryValueExW(a2, L"Configuration", 0LL, 0LL, 0LL, &lpcbData);
    if ( v6 )
    {
      v7 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v8 = 18LL;
        goto LABEL_6;
      }
      goto LABEL_30;
    }
    v5 = sub_140033404(lpcbData);
    v13 = v5;
    if ( v5 )
    {
      v6 = RegQueryValueExW(a2, L"Configuration", 0LL, &v10, (LPBYTE)v5, &lpcbData);
      if ( v6 )
      {
        v7 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v8 = 19LL;
          goto LABEL_6;
        }
      }
      else if ( Type == v10 && cbData == lpcbData && !memcmp(lpData, v5, cbData) )
      {
        v6 = 0;
      }
      else
      {
        v6 = 13;
      }
      goto LABEL_30;
    }
    goto LABEL_8;
  }
  v7 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    v8 = 17LL;
    goto LABEL_6;
  }
LABEL_30:
  if ( lpData )
    sub_140009138(&v12);
  if ( v5 )
    sub_140009138(&v13);
  return v6;
}
