/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18033788C
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x180336B54 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180337C94 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2)
{
  signed int v3; // ebx
  LSTATUS v4; // eax
  __int64 v5; // rdi
  DWORD v6; // eax
  unsigned __int64 v7; // rcx
  _WORD *v8; // rsi
  LSTATUS ValueW; // eax
  __int64 v10; // rcx
  _WORD *i; // rax
  __int64 v12; // r8
  char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  signed __int64 v16; // r8
  __int16 v17; // ax
  char *v18; // rax
  DWORD pcbData[2]; // [rsp+40h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-90h] BYREF
  PVOID pvData; // [rsp+50h] [rbp-88h] BYREF
  wchar_t pszDest[40]; // [rsp+60h] [rbp-78h] BYREF

  v3 = StringCchCopyExW(pszDest, 0x27uLL, L"{", (unsigned __int16 **)&pvData, (unsigned __int64 *)pcbData, 0);
  if ( v3 >= 0 )
  {
    v4 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v3 = v4;
    if ( v4 > 0 )
      v3 = (unsigned __int16)v4 | 0x80070000;
    if ( v3 >= 0 )
    {
      v5 = *(_QWORD *)pcbData;
      v6 = -1;
      v7 = 2LL * pcbData[0];
      if ( v7 <= 0xFFFFFFFF )
        v6 = 2 * pcbData[0];
      pcbData[0] = v6;
      v3 = v7 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v7 <= 0xFFFFFFFF )
      {
        v8 = pvData;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pvData, pcbData);
        v3 = ValueW;
        if ( ValueW > 0 )
          v3 = (unsigned __int16)ValueW | 0x80070000;
        if ( v3 >= 0 )
        {
          v3 = 0;
          if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
            v3 = -2147024809;
          if ( v3 < 0 )
            goto LABEL_19;
          v10 = v5;
          for ( i = v8; v10; --v10 )
          {
            if ( !*i )
              break;
            ++i;
          }
          v3 = v10 == 0 ? 0x80070057 : 0;
          if ( v10 )
            v12 = v5 - v10;
          else
LABEL_19:
            v12 = 0LL;
          if ( v3 >= 0 )
          {
            v13 = (char *)&v8[v12];
            v14 = v5 - v12;
            if ( v5 != v12 )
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
