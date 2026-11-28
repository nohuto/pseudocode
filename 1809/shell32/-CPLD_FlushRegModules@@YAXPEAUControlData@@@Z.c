/*
 * XREFs of ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1800FA55C
 * Callers:
 *     ?CPLD_Destroy@@YAXPEAUControlData@@@Z @ 0x180050194 (-CPLD_Destroy@@YAXPEAUControlData@@@Z.c)
 *     ?_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z @ 0x1800F9880 (-_NextNonCachedCpl@CControlPanelEnum@@AEAA_NPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?IsOS_OS_WOW6432@@YAHXZ @ 0x180050034 (-IsOS_OS_WOW6432@@YAHXZ.c)
 *     DPA_GetPtr @ 0x1800AE480 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memmove_0 @ 0x180122902 (memmove_0.c)
 */

void __fastcall CPLD_FlushRegModules(HDPA *a1)
{
  __int64 v2; // rsi
  BYTE *v3; // r15
  const wchar_t *v4; // rax
  BYTE *v5; // r12
  unsigned int v6; // edi
  char *Ptr; // rax
  unsigned int v8; // ebx
  const WCHAR *v9; // r13
  const WCHAR *v10; // r14
  const WCHAR *v11; // rax
  __int64 v12; // rbx
  INT_PTR v13; // r14
  unsigned int *v14; // rax
  __int64 v15; // rax
  const WCHAR *lpSubKey; // [rsp+50h] [rbp-48h]
  HKEY hKey; // [rsp+58h] [rbp-40h] BYREF
  BYTE Data[8]; // [rsp+60h] [rbp-38h] BYREF

  if ( *((_DWORD *)a1 + 9) )
  {
    v2 = *(unsigned int *)a1[3];
    if ( (unsigned __int64)(2100 * v2) <= 0xFFFFFFFF )
    {
      v3 = (BYTE *)LocalAlloc(0x40u, (unsigned int)(2100 * v2));
      if ( v3 )
      {
        if ( (unsigned int)IsOS_OS_WOW6432() )
        {
          v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder (Wow64)";
          *(_QWORD *)Data = 1LL;
        }
        else
        {
          v4 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Controls Folder";
          *(_QWORD *)Data = 0LL;
        }
        lpSubKey = v4;
        v5 = v3;
        v6 = 0;
        while ( v6 < (unsigned int)v2 )
        {
          Ptr = (char *)g_pfn_DPA_GetPtr(a1[3], v6);
          v8 = v6;
          if ( v6 >= (unsigned int)v2 )
            break;
          v9 = (const WCHAR *)(Ptr + 36);
          do
          {
            v10 = (const WCHAR *)g_pfn_DPA_GetPtr(a1[3], v8);
            if ( lstrcmpW(v9, v10 + 18) )
              break;
            if ( !*((_DWORD *)v10 + 6) && !*(_QWORD *)Data )
            {
              do
              {
                if ( ++v8 >= (unsigned int)v2 )
                  break;
                v11 = (const WCHAR *)g_pfn_DPA_GetPtr(a1[3], v8);
              }
              while ( !lstrcmpW(v9, v11 + 18) );
              v6 = v8;
              break;
            }
          }
          while ( ++v8 < (unsigned int)v2 );
          if ( v6 < v8 )
          {
            v12 = v8 - v6;
            v13 = v6;
            v6 += v12;
            do
            {
              v14 = (unsigned int *)g_pfn_DPA_GetPtr(a1[3], v13);
              if ( v14 )
              {
                memmove_0(v5, v14, *v14);
                v15 = *(unsigned int *)v5;
                *((_DWORD *)v5 + 1) |= 2u;
                v5 += v15;
              }
              ++v13;
              --v12;
            }
            while ( v12 );
          }
        }
        if ( !RegCreateKeyExW(HKEY_CURRENT_USER, lpSubKey, 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL) )
        {
          *(_DWORD *)Data = GetUserDefaultUILanguage();
          RegSetValueExW(hKey, L"Presentation LCID", 0, 4u, Data, 4u);
          RegSetValueExW(hKey, L"Presentation Cache", 0, 3u, v3, (_DWORD)v5 - (_DWORD)v3);
          RegCloseKey(hKey);
        }
        LocalFree(v3);
        *((_DWORD *)a1 + 9) = 0;
      }
    }
  }
}
