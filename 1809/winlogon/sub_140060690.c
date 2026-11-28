/*
 * XREFs of sub_140060690 @ 0x140060690
 * Callers:
 *     sub_1400619C0 @ 0x1400619C0 (sub_1400619C0.c)
 * Callees:
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_1400341F8 @ 0x1400341F8 (sub_1400341F8.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14005EF30 @ 0x14005EF30 (sub_14005EF30.c)
 */

int sub_140060690()
{
  int v0; // esi
  __int64 v1; // rax
  _QWORD *v2; // r10
  unsigned __int16 v3; // dx
  int v4; // r9d
  __int64 v5; // rcx
  DWORD v6; // edi
  unsigned __int64 v7; // rcx
  DWORD v8; // eax
  void *v9; // rcx
  DWORD cchValueName; // [rsp+60h] [rbp-248h] BYREF
  int v12; // [rsp+64h] [rbp-244h]
  HKEY hKey; // [rsp+68h] [rbp-240h] BYREF
  DWORD i; // [rsp+70h] [rbp-238h]
  WCHAR ValueName[264]; // [rsp+80h] [rbp-228h] BYREF

  hKey = 0LL;
  v0 = 0;
  v12 = 0;
  sub_14005EF30();
  LODWORD(v1) = RegOpenKeyExW(
                  HKEY_LOCAL_MACHINE,
                  L"System\\CurrentControlSet\\Control\\Terminal Server\\SysProcs",
                  0,
                  0x20019u,
                  &hKey);
  if ( (v1 & 0xFFFFFFFD) != 0 )
  {
    v2 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v3 = 139;
LABEL_6:
      v4 = v1;
      v5 = v2[2];
LABEL_7:
      LODWORD(v1) = sub_140055C28(v5, v3, (__int64)&unk_14008B0A0, v4);
    }
  }
  else if ( !(_DWORD)v1 )
  {
    LODWORD(v1) = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
    if ( (_DWORD)v1 )
    {
      v2 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v3 = 140;
        goto LABEL_6;
      }
    }
    else
    {
      LODWORD(v1) = cValues;
      if ( cValues )
      {
        v1 = (__int64)sub_140033404(8LL * cValues);
        qword_1400AB370 = v1;
        if ( v1 )
        {
          v6 = 0;
          for ( i = 0; ; i = v6 )
          {
            if ( v6 >= cValues )
              goto LABEL_36;
            cchValueName = 260;
            LODWORD(v1) = RegEnumValueW(hKey, v6, ValueName, &cchValueName, 0LL, 0LL, 0LL, 0LL);
            if ( (_DWORD)v1 == 259 )
              goto LABEL_36;
            if ( (_DWORD)v1 )
              break;
            v7 = cchValueName;
            v8 = ++cchValueName;
            if ( v7 >= 260 )
            {
              LODWORD(v1) = sub_1400341F8();
LABEL_36:
              cValues = v6;
              v0 = 1;
              v12 = 1;
              goto LABEL_37;
            }
            ValueName[v7] = 0;
            *(_QWORD *)(qword_1400AB370 + 8LL * v6) = sub_140033404(2LL * v8);
            v9 = *(void **)(qword_1400AB370 + 8LL * v6);
            if ( !v9 )
            {
              LODWORD(v1) = (_DWORD)off_1400A5178;
              if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
                && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
                && *((_BYTE *)off_1400A5178 + 25) >= 2u )
              {
                LODWORD(v1) = sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 0x8Fu, (__int64)&unk_14008B0A0, v6);
              }
              goto LABEL_37;
            }
            LODWORD(v1) = (unsigned int)memcpy(v9, ValueName, 2LL * cchValueName);
            ++v6;
          }
          v2 = off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v3 = 142;
            goto LABEL_6;
          }
        }
        else
        {
          LODWORD(v1) = (_DWORD)off_1400A5178;
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            v3 = 141;
            v4 = 8;
            v5 = *((_QWORD *)off_1400A5178 + 2);
            goto LABEL_7;
          }
        }
      }
    }
  }
LABEL_37:
  if ( !v0 )
    LODWORD(v1) = sub_14005EF30();
  if ( hKey )
    LODWORD(v1) = RegCloseKey(hKey);
  return v1;
}
