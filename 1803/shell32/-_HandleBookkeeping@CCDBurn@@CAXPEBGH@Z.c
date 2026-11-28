/*
 * XREFs of ?_HandleBookkeeping@CCDBurn@@CAXPEBGH@Z @ 0x18016DF70
 * Callers:
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x1800C0750 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     ?Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z @ 0x1801671E0 (-Start@CCDBurn@@UEAAJIPEAPEAXPEAI@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180053FD8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     ?_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z @ 0x180173194 (-_UpdateDiscInfo@CCDBurn@@CAXPEBGHH@Z.c)
 */

void __fastcall CCDBurn::_HandleBookkeeping(const unsigned __int16 *a1, int a2)
{
  DWORD i; // esi
  __int64 v4; // rdx
  unsigned __int16 *v5; // rcx
  unsigned __int16 v6; // ax
  unsigned __int16 *v7; // rax
  __int64 v8; // rcx
  unsigned __int16 *v9; // rax
  __int64 v10; // rax
  unsigned __int16 *v11; // rdx
  __int64 v12; // rax
  char *v13; // r9
  unsigned __int16 v14; // r8
  unsigned __int16 *v15; // rax
  HKEY hKey; // [rsp+30h] [rbp-448h] BYREF
  unsigned __int16 v17[264]; // [rsp+40h] [rbp-438h] BYREF
  WCHAR Name[264]; // [rsp+250h] [rbp-228h] BYREF

  if ( a1 )
  {
    CCDBurn::_UpdateDiscInfo(a1, 0, a2);
  }
  else if ( !RegOpenKeyExW(
               HKEY_CURRENT_USER,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
               0,
               0x20019u,
               &hKey) )
  {
    for ( i = 0; !RegEnumKeyW(hKey, i, Name, 0x104u); ++i )
    {
      v4 = 260LL;
      v5 = v17;
      do
      {
        if ( v4 == -2147483386 )
          break;
        v6 = *(unsigned __int16 *)((char *)v5 + (char *)L"\\\\?\\" - (char *)v17);
        if ( !v6 )
          break;
        *v5++ = v6;
        --v4;
      }
      while ( v4 );
      v7 = v5 - 1;
      if ( v4 )
        v7 = v5;
      *v7 = 0;
      if ( v4 && (int)StringCchCatW(v17, 260LL, (char *)Name) >= 0 )
      {
        v8 = 260LL;
        v9 = v17;
        do
        {
          if ( !*v9 )
            break;
          ++v9;
          --v8;
        }
        while ( v8 );
        v10 = 260 - v8;
        if ( v8 )
        {
          v11 = &v17[v10];
          if ( v10 != 260 )
          {
            v12 = 2147483646LL;
            v13 = (char *)((char *)L"\\" - (char *)v11);
            do
            {
              if ( !v12 )
                break;
              v14 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v13);
              if ( !v14 )
                break;
              *v11 = v14;
              --v12;
              ++v11;
              --v8;
            }
            while ( v8 );
          }
          v15 = v11 - 1;
          if ( v8 )
            v15 = v11;
          *v15 = 0;
          if ( v8 )
            CCDBurn::_UpdateDiscInfo(v17, 1, a2);
        }
      }
    }
    RegCloseKey(hKey);
  }
}
