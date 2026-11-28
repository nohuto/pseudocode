/*
 * XREFs of sub_14000A7F8 @ 0x14000A7F8
 * Callers:
 *     sub_1400185C0 @ 0x1400185C0 (sub_1400185C0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140055468 @ 0x140055468 (sub_140055468.c)
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14000A7F8(__int64 a1)
{
  void *v2; // rsi
  unsigned __int32 v3; // eax
  unsigned int v4; // edi
  _QWORD *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  LPVOID v10; // [rsp+30h] [rbp-28h] BYREF
  HKEY v11[4]; // [rsp+38h] [rbp-20h] BYREF
  DWORD cbData; // [rsp+68h] [rbp+10h] BYREF
  DWORD Type; // [rsp+70h] [rbp+18h] BYREF
  HKEY hKey; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  v11[0] = 0LL;
  cbData = 0;
  Type = 0;
  v2 = 0LL;
  v10 = 0LL;
  v3 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Accessibility",
         0,
         1u,
         &hKey);
  v4 = v3;
  if ( v3 == 2 )
  {
    v5 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 4u )
    {
      goto LABEL_6;
    }
    v6 = 41LL;
LABEL_11:
    sub_140055C04(v5[2], v6, &unk_14008AE30);
LABEL_47:
    v5 = off_1400A5178;
LABEL_6:
    v4 = 0;
    goto LABEL_48;
  }
  if ( v3 )
  {
    v5 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v7 = 42LL;
LABEL_16:
      sub_140055C28(v5[2], v7, &unk_14008AE30, v3);
LABEL_18:
      v5 = off_1400A5178;
    }
  }
  else
  {
    v3 = RegQueryValueExW(hKey, L"Configuration", 0LL, 0LL, 0LL, &cbData);
    v4 = v3;
    if ( v3 == 2 )
    {
      v5 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 4u )
      {
        goto LABEL_6;
      }
      v6 = 43LL;
      goto LABEL_11;
    }
    if ( v3 )
    {
      v5 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v7 = 44LL;
        goto LABEL_16;
      }
    }
    else
    {
      v2 = (void *)sub_140033404(cbData);
      v10 = v2;
      if ( !v2 )
      {
        v4 = 14;
        goto LABEL_18;
      }
      v3 = RegQueryValueExW(hKey, L"Configuration", 0LL, &Type, (LPBYTE)v2, &cbData);
      v4 = v3;
      if ( v3 )
      {
        v5 = off_1400A5178;
        if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v7 = 45LL;
          goto LABEL_16;
        }
      }
      else
      {
        v3 = sub_140055468(1LL, *(unsigned int *)(*(_QWORD *)(a1 + 16) + 88LL), 983103LL, v11);
        v4 = v3;
        if ( v3 )
        {
          v5 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v7 = 46LL;
            goto LABEL_16;
          }
        }
        else
        {
          v3 = RegSetValueExW(v11[0], L"Configuration", 0, Type, (const BYTE *)v2, cbData);
          v4 = v3;
          if ( v3 )
          {
            v5 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v7 = 47LL;
              goto LABEL_16;
            }
          }
          else
          {
            v3 = sub_14005579C(a1, L"atbroker.exe", v8, 1LL);
            v4 = v3;
            if ( !v3 )
              goto LABEL_47;
            v5 = off_1400A5178;
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              v7 = 48LL;
              goto LABEL_16;
            }
          }
        }
      }
    }
  }
LABEL_48:
  if ( v2 )
  {
    sub_140009138(&v10);
    v5 = off_1400A5178;
  }
  if ( v11[0] )
  {
    RegCloseKey(v11[0]);
    v5 = off_1400A5178;
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
    v5 = off_1400A5178;
  }
  if ( v5 != &off_1400A5178 && (*((_DWORD *)v5 + 7) & 0x40000) != 0 && *((_BYTE *)v5 + 25) >= 4u )
    sub_140055C28(v5[2], 49LL, &unk_14008AE30, v4);
  return v4;
}
