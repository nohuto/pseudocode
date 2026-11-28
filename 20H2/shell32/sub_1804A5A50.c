/*
 * XREFs of sub_1804A5A50 @ 0x1804A5A50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180062BC4 @ 0x180062BC4 (sub_180062BC4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804A5A50(__int64 a1, int a2)
{
  __int64 result; // rax
  int v4; // eax
  __int64 v5; // rax
  WCHAR *v6; // rcx
  __int64 v7; // rdx
  WCHAR *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  char *v11; // r8
  WCHAR v12; // dx
  WCHAR *v13; // rax
  LSTATUS v14; // ebx
  HKEY hkey; // [rsp+30h] [rbp-88h] BYREF
  WCHAR SubKey[48]; // [rsp+40h] [rbp-78h] BYREF

  result = 2147942487LL;
  if ( !a2 )
  {
    v4 = *(_DWORD *)(a1 + 1096);
    if ( v4 == 2 )
    {
      if ( *(_DWORD *)(a1 + 1620) == 4 )
      {
        hkey = 0LL;
        if ( (int)sub_180055790(SubKey, 46LL, a1 + 576) >= 0 )
        {
          v5 = 46LL;
          v6 = SubKey;
          do
          {
            if ( !*v6 )
              break;
            ++v6;
            --v5;
          }
          while ( v5 );
          v7 = v5 ? 46 - v5 : 0LL;
          if ( v5 )
          {
            v8 = &SubKey[v7];
            v9 = 46 - v7;
            if ( 46 != v7 )
            {
              v10 = 2147483646LL;
              v11 = (char *)((char *)L"\\shell" - (char *)v8);
              do
              {
                if ( !v10 )
                  break;
                v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
                if ( !v12 )
                  break;
                *v8 = v12;
                --v10;
                ++v8;
                --v9;
              }
              while ( v9 );
            }
            v13 = v8 - 1;
            if ( v9 )
              v13 = v8;
            *v13 = 0;
            if ( v9 )
            {
              if ( !RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x3001Fu, &hkey) )
              {
                v14 = SHDeleteKeyW(hkey, (LPCWSTR)(a1 + 1100));
                RegCloseKey(hkey);
                goto LABEL_28;
              }
            }
          }
        }
      }
    }
    else if ( v4 == 1 )
    {
      v14 = SHDeleteKeyW(HKEY_CLASSES_ROOT, (LPCWSTR)(a1 + 576));
LABEL_28:
      result = 0LL;
      if ( !v14 )
        return result;
    }
    return 2147500037LL;
  }
  if ( a2 == 0x10000000 )
  {
    if ( *(_DWORD *)(a1 + 1096) == 1 )
    {
      sub_180062BC4();
      return 0LL;
    }
    else
    {
      return 2147500033LL;
    }
  }
  return result;
}
