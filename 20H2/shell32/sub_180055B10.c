/*
 * XREFs of sub_180055B10 @ 0x180055B10
 * Callers:
 *     ?post_pgo_initialization@@YAHXZ @ 0x1800C7740 (-post_pgo_initialization@@YAHXZ.c)
 * Callees:
 *     sub_180055810 @ 0x180055810 (sub_180055810.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

LSTATUS sub_180055B10()
{
  int v0; // edi
  int v1; // ebx
  LSTATUS result; // eax
  __int64 v3; // rcx
  WCHAR *v4; // rax
  __int64 v5; // r8
  WCHAR *v6; // rdx
  char *v7; // r9
  WCHAR v8; // ax
  __int64 v9; // rdx
  __int64 v10; // r8
  WCHAR *v11; // rcx
  WCHAR v12; // ax
  WCHAR *v13; // rax
  __int64 v14; // rdx
  HKEY hKey; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR ppszType; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVED ptype; // [rsp+40h] [rbp-C0h] BYREF
  PERCEIVEDFLAG pflag[3]; // [rsp+44h] [rbp-BCh] BYREF
  WCHAR SubKey[260]; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR Name[264]; // [rsp+260h] [rbp+160h] BYREF
  _BYTE v22[528]; // [rsp+470h] [rbp+370h] BYREF

  v0 = 0;
  v1 = 0;
  result = RegEnumKeyW(HKEY_CLASSES_ROOT, 0, Name, 0x104u);
  if ( !result )
  {
    while ( !v0 )
    {
      if ( Name[0] == 46 )
      {
        v0 = 1;
LABEL_4:
        wcscpy(SubKey, (const wchar_t *)&xmmword_1805F47E0);
        memset(&SubKey[24], 0, 0x1D8uLL);
        v3 = 260LL;
        v4 = SubKey;
        while ( *v4 )
        {
          ++v4;
          if ( !--v3 )
            goto LABEL_14;
        }
        v5 = 2147483646LL;
        v6 = &SubKey[260 - v3];
        v7 = (char *)((char *)Name - (char *)v6);
        while ( v5 )
        {
          v8 = *(WCHAR *)((char *)v6 + (_QWORD)v7);
          if ( !v8 )
            break;
          *v6 = v8;
          --v5;
          ++v6;
          if ( !--v3 )
          {
            --v6;
            break;
          }
        }
        *v6 = 0;
LABEL_14:
        hKey = 0LL;
        if ( RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey)
          && AssocGetPerceivedType(Name, &ptype, pflag, &ppszType) >= 0 )
        {
          if ( ptype != PERCEIVED_TYPE_SYSTEM )
          {
            v9 = 260LL;
            v10 = (char *)&xmmword_1805F47E0 - (char *)SubKey;
            v11 = SubKey;
            while ( v9 != -2147483386 )
            {
              v12 = *(WCHAR *)((char *)v11 + v10);
              if ( !v12 )
                break;
              *v11++ = v12;
              if ( !--v9 )
              {
                --v11;
                break;
              }
            }
            *v11 = 0;
            v13 = SubKey;
            v14 = 260LL;
            while ( *v13 )
            {
              ++v13;
              if ( !--v14 )
                goto LABEL_35;
            }
            if ( (int)sub_180055810((_WORD *)Name - v14 + 3, v14, v10, (__int64)ppszType) >= 0 )
              RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, &hKey);
          }
LABEL_35:
          CoTaskMemFree(ppszType);
        }
        if ( hKey )
        {
          RegCloseKey(hKey);
          LODWORD(hKey) = 520;
          if ( !SHGetValueW(HKEY_CLASSES_ROOT, Name, 0LL, 0LL, SubKey, (DWORD *)&hKey) )
          {
            if ( SubKey[0] )
            {
              if ( (int)sub_180056860(v22, 260LL, L"%s\\OpenWithProgids", Name) >= 0 )
                SKSetValueW(24577LL, v22, SubKey, 0LL, 0LL, 0);
            }
          }
        }
      }
      result = RegEnumKeyW(HKEY_CLASSES_ROOT, ++v1, Name, 0x104u);
      if ( result )
        return result;
    }
    if ( Name[0] != 46 )
      return result;
    goto LABEL_4;
  }
  return result;
}
