/*
 * XREFs of sub_18002D17C @ 0x18002D17C
 * Callers:
 *     sub_18002D0A8 @ 0x18002D0A8 (sub_18002D0A8.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18002D418 @ 0x18002D418 (sub_18002D418.c)
 *     sub_18002D674 @ 0x18002D674 (sub_18002D674.c)
 *     sub_18002D760 @ 0x18002D760 (sub_18002D760.c)
 *     sub_180062088 @ 0x180062088 (sub_180062088.c)
 *     sub_18006321C @ 0x18006321C (sub_18006321C.c)
 *     sub_180065050 @ 0x180065050 (sub_180065050.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800CEB20 @ 0x1800CEB20 (sub_1800CEB20.c)
 *     sub_1800CEB40 @ 0x1800CEB40 (sub_1800CEB40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_18058277C @ 0x18058277C (sub_18058277C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18002D17C(char *pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  const WCHAR *EventW; // rax
  HRESULT Instance; // ebx
  WCHAR *v5; // rcx
  unsigned int v6; // eax
  WCHAR *v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rdx
  LPCWSTR lpSubKey[2]; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-39h] BYREF
  __int64 (__fastcall **v13)(); // [rsp+48h] [rbp-31h] BYREF
  char *v14; // [rsp+50h] [rbp-29h]
  __int64 (__fastcall ***v15)(); // [rsp+B0h] [rbp+37h]
  HKEY phkResult; // [rsp+C0h] [rbp+47h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  if ( pv[80] )
    return 1LL;
  *((_DWORD *)pv + 21) = SHCORE_130(58LL);
  SHCORE_131(58LL);
  ThreadpoolTimer = CreateThreadpoolTimer(pfnti, pv, 0LL);
  sub_180065050(pv + 64, ThreadpoolTimer);
  if ( *((_QWORD *)pv + 8) )
  {
    EventW = (const WCHAR *)CreateEventW(0LL, 1, 1, 0LL);
    lpSubKey[0] = EventW;
    if ( pv + 56 != (char *)lpSubKey )
    {
      sub_1800CEB40(pv + 56, EventW);
      lpSubKey[0] = 0LL;
    }
    sub_1800CEB20(lpSubKey);
    if ( *((_QWORD *)pv + 7) )
    {
      sub_18001DEC0((__int64 *)pv + 9);
      Instance = CoCreateInstance(&stru_180600E80, 0LL, 1u, &stru_1805FEA30, (LPVOID *)pv + 9);
      if ( Instance < 0 )
      {
        v10 = 781LL;
      }
      else
      {
        v13 = off_1805A20C0;
        v14 = pv;
        v15 = &v13;
        lpSubKey[0] = 0LL;
        sub_18002D418(lpSubKey, -2147483647LL, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\BannerStore");
        if ( pv + 40 == (char *)lpSubKey )
        {
          v5 = (WCHAR *)lpSubKey[0];
        }
        else
        {
          sub_18002D674(pv + 40, lpSubKey[0]);
          v5 = 0LL;
        }
        if ( v5 )
          sub_18058277C(v5);
        sub_18002D760(v12);
        if ( *((_QWORD *)pv + 5) )
        {
          Instance = sub_180062088(lpSubKey);
          if ( Instance >= 0 )
          {
            phkResult = 0LL;
            sub_18006321C(&phkResult, 0LL);
            v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey[0], 0, 0x20119u, &phkResult);
            if ( v6 )
            {
              Instance = sub_1801EF970(retaddr, 798LL, "shell\\shell32\\banners\\datamodel.cpp", v6);
            }
            else
            {
              v13 = off_1805A20C0;
              v14 = pv;
              v15 = &v13;
              lpSubKey[0] = 0LL;
              sub_18002D418(lpSubKey, phkResult, &pszStart);
              if ( pv + 48 == (char *)lpSubKey )
              {
                v7 = (WCHAR *)lpSubKey[0];
              }
              else
              {
                sub_18002D674(pv + 48, lpSubKey[0]);
                v7 = 0LL;
              }
              if ( v7 )
                sub_18058277C(v7);
              sub_18002D760(v12);
              if ( *((_QWORD *)pv + 6) )
              {
                pv[80] = 1;
                Instance = 0;
              }
              else
              {
                Instance = -2147024882;
                sub_18006CA9C(retaddr, 803LL, "shell\\shell32\\banners\\datamodel.cpp", 2147942414LL);
              }
            }
            if ( phkResult )
              RegCloseKey(phkResult);
            return (unsigned int)Instance;
          }
          v10 = 795LL;
        }
        else
        {
          Instance = -2147024882;
          v10 = 791LL;
        }
      }
      sub_18006CA9C(retaddr, v10, "shell\\shell32\\banners\\datamodel.cpp", (unsigned int)Instance);
      return (unsigned int)Instance;
    }
    v9 = 779LL;
  }
  else
  {
    v9 = 775LL;
  }
  return sub_1801BB418(retaddr, v9, "shell\\shell32\\banners\\datamodel.cpp");
}
