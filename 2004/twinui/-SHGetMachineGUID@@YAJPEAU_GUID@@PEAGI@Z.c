/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180307584
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1803064C0 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     StringCopyWorkerW_1 @ 0x180307CE4 (StringCopyWorkerW_1.c)
 */

__int64 __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2)
{
  signed int v3; // ebx
  size_t v4; // rdi
  HKEY pvData; // rsi
  LSTATUS v6; // eax
  unsigned __int64 v7; // rcx
  int v8; // eax
  LSTATUS ValueW; // eax
  size_t v10; // rcx
  _WORD *i; // rax
  size_t v12; // r8
  char *v13; // rdx
  size_t v14; // rcx
  __int64 v15; // r9
  signed __int64 v16; // r8
  __int16 v17; // ax
  char *v18; // rax
  PHKEY phkResult; // [rsp+28h] [rbp-49h]
  size_t pcchNewDestLength; // [rsp+48h] [rbp-29h] BYREF
  HKEY hkey; // [rsp+50h] [rbp-21h] BYREF
  wchar_t pszDest[40]; // [rsp+58h] [rbp-19h] BYREF

  pcchNewDestLength = 0LL;
  v3 = StringCopyWorkerW_1(pszDest, (size_t)a2, &pcchNewDestLength, L"{", (size_t)phkResult);
  v4 = 39 - pcchNewDestLength;
  pvData = (HKEY)&pszDest[pcchNewDestLength];
  if ( (int)(v3 + 0x80000000) >= 0 && v3 != -2147024774 )
  {
    v4 = (size_t)hkey;
    pvData = hkey;
  }
  if ( v3 >= 0 )
  {
    v6 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v3 = v6;
    if ( v6 > 0 )
      v3 = (unsigned __int16)v6 | 0x80070000;
    if ( v3 >= 0 )
    {
      v7 = 2LL * (unsigned int)v4;
      v8 = -1;
      if ( v7 <= 0xFFFFFFFF )
        v8 = 2 * v4;
      LODWORD(pcchNewDestLength) = v8;
      v3 = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v7 <= 0xFFFFFFFF )
      {
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pvData, (LPDWORD)&pcchNewDestLength);
        v3 = ValueW;
        if ( ValueW > 0 )
          v3 = (unsigned __int16)ValueW | 0x80070000;
        if ( v3 >= 0 )
        {
          v3 = 0;
          if ( !v4 || v4 > 0x7FFFFFFF )
            v3 = -2147024809;
          if ( v3 < 0 )
            goto LABEL_23;
          v10 = v4;
          for ( i = pvData; v10; --v10 )
          {
            if ( !*i )
              break;
            ++i;
          }
          v3 = v10 == 0 ? 0x80070057 : 0;
          if ( v10 )
            v12 = v4 - v10;
          else
LABEL_23:
            v12 = 0LL;
          if ( v3 >= 0 )
          {
            v13 = (char *)pvData + 2 * v12;
            v14 = v4 - v12;
            if ( v4 != v12 )
            {
              v15 = 2147483646LL;
              v16 = (char *)L"}" - v13;
              do
              {
                if ( !v15 )
                  break;
                v17 = *(_WORD *)&v13[v16];
                if ( !v17 )
                  break;
                *(_WORD *)v13 = v17;
                --v15;
                v13 += 2;
                --v14;
              }
              while ( v14 );
            }
            v18 = v13 - 2;
            if ( v14 )
              v18 = v13;
            v3 = v14 == 0 ? 0x8007007A : 0;
            *(_WORD *)v18 = 0;
          }
        }
      }
      RegCloseKey(hkey);
      if ( v3 >= 0 && a1 )
        return (unsigned int)GUIDFromStringW(pszDest, a1) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v3;
}
