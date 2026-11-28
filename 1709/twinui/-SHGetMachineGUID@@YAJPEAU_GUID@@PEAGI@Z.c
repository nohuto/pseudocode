/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18036BA7C
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x18036ADB8 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18036BEC0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

HRESULT __fastcall SHGetMachineGUID(_GUID *pGUID, wchar_t *a2, unsigned int pszGUID)
{
  HRESULT result; // eax
  bool v5; // sf
  int v6; // eax
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  signed int v9; // ebx
  wchar_t *v10; // rsi
  LSTATUS ValueW; // eax
  unsigned __int64 v12; // rax
  wchar_t *i; // rcx
  unsigned __int64 v14; // rdx
  char *v15; // rcx
  unsigned __int64 v16; // r8
  __int64 v17; // r9
  signed __int64 v18; // rdx
  __int16 v19; // ax
  int v20; // eax
  int v21; // ecx
  unsigned __int64 dwSize; // [rsp+40h] [rbp-98h] BYREF
  HKEY__ *hkey; // [rsp+48h] [rbp-90h] BYREF
  wchar_t *pszReg; // [rsp+50h] [rbp-88h] BYREF
  wchar_t sz[40]; // [rsp+60h] [rbp-78h] BYREF

  result = StringCchCopyExW(sz, 0x27uLL, L"{", &pszReg, &dwSize, 0);
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v5 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v5 = result < 0;
    }
    if ( !v5 )
    {
      v6 = -1;
      v7 = dwSize;
      v8 = 2LL * (unsigned int)dwSize;
      if ( v8 <= 0xFFFFFFFF )
        v6 = 2 * dwSize;
      LODWORD(dwSize) = v6;
      if ( v8 <= 0xFFFFFFFF )
      {
        v10 = pszReg;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pszReg, (LPDWORD)&dwSize);
        v9 = ValueW;
        if ( ValueW > 0 )
          v9 = (unsigned __int16)ValueW | 0x80070000;
        if ( v9 >= 0 )
        {
          v9 = 0;
          if ( v7 - 1 > 0x7FFFFFFE )
            v9 = -2147024809;
          if ( v9 < 0 )
            goto LABEL_20;
          v12 = v7;
          for ( i = v10; v12; --v12 )
          {
            if ( !*i )
              break;
            ++i;
          }
          v9 = -2147024809;
          if ( v12 )
          {
            v9 = 0;
            v14 = v7 - v12;
          }
          else
          {
LABEL_20:
            v14 = 0LL;
          }
          if ( v9 >= 0 )
          {
            v15 = (char *)&v10[v14];
            v9 = 0;
            v16 = v7 - v14;
            if ( v7 == v14 )
              goto LABEL_29;
            v17 = 2147483646LL;
            v18 = (char *)L"}" - v15;
            while ( v17 )
            {
              v19 = *(_WORD *)&v15[v18];
              if ( !v19 )
                break;
              *(_WORD *)v15 = v19;
              --v17;
              v15 += 2;
              if ( !--v16 )
                goto LABEL_29;
            }
            if ( !v16 )
            {
LABEL_29:
              v15 -= 2;
              v9 = -2147024774;
            }
            *(_WORD *)v15 = 0;
          }
        }
      }
      else
      {
        v9 = -2147024362;
      }
      RegCloseKey(hkey);
      if ( v9 >= 0 && pGUID )
      {
        v20 = GUIDFromStringW(sz, pGUID);
        v21 = -2147467259;
        if ( v20 )
          return 0;
        return v21;
      }
      else
      {
        return v9;
      }
    }
  }
  return result;
}
