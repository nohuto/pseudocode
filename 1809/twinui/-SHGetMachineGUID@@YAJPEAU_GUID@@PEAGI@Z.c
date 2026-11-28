/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1803185A0
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x180317864 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1803189B4 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

int __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2)
{
  int result; // eax
  bool v4; // sf
  DWORD v5; // eax
  __int64 v6; // rdi
  unsigned __int64 v7; // rcx
  signed int v8; // ebx
  _WORD *v9; // rsi
  LSTATUS ValueW; // eax
  __int64 v11; // rcx
  _WORD *i; // rax
  __int64 v13; // r8
  char *v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r9
  signed __int64 v17; // r8
  __int16 v18; // ax
  char *v19; // rax
  int v20; // eax
  int v21; // ecx
  DWORD pcbData[2]; // [rsp+40h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-90h] BYREF
  PVOID pvData; // [rsp+50h] [rbp-88h] BYREF
  wchar_t pszDest[40]; // [rsp+60h] [rbp-78h] BYREF

  result = StringCchCopyExW(pszDest, 0x27uLL, L"{", (unsigned __int16 **)&pvData, (unsigned __int64 *)pcbData, 0);
  if ( result >= 0 )
  {
    result = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v4 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v4 = result < 0;
    }
    if ( !v4 )
    {
      v5 = -1;
      v6 = *(_QWORD *)pcbData;
      v7 = 2LL * pcbData[0];
      if ( v7 <= 0xFFFFFFFF )
        v5 = 2 * pcbData[0];
      pcbData[0] = v5;
      if ( v7 <= 0xFFFFFFFF )
      {
        v9 = pvData;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pvData, pcbData);
        v8 = ValueW;
        if ( ValueW > 0 )
          v8 = (unsigned __int16)ValueW | 0x80070000;
        if ( v8 >= 0 )
        {
          v8 = 0;
          if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
            v8 = -2147024809;
          if ( v8 < 0 )
          {
            v13 = 0LL;
          }
          else
          {
            v11 = v6;
            for ( i = v9; v11; --v11 )
            {
              if ( !*i )
                break;
              ++i;
            }
            v8 = -2147024809;
            v13 = 0LL;
            if ( v11 )
            {
              v8 = 0;
              v13 = v6 - v11;
            }
          }
          if ( v8 >= 0 )
          {
            v14 = (char *)&v9[v13];
            v15 = v6 - v13;
            if ( v6 != v13 )
            {
              v16 = 2147483646LL;
              v17 = (char *)L"}" - v14;
              do
              {
                if ( !v16 )
                  break;
                v18 = *(_WORD *)&v14[v17];
                if ( !v18 )
                  break;
                *(_WORD *)v14 = v18;
                --v16;
                v14 += 2;
                --v15;
              }
              while ( v15 );
            }
            v19 = v14 - 2;
            v8 = -2147024774;
            if ( v15 )
            {
              v19 = v14;
              v8 = 0;
            }
            *(_WORD *)v19 = 0;
          }
        }
      }
      else
      {
        v8 = -2147024362;
      }
      RegCloseKey(hkey);
      if ( v8 >= 0 && a1 )
      {
        v20 = GUIDFromStringW(pszDest, a1);
        v21 = -2147467259;
        if ( v20 )
          return 0;
        return v21;
      }
      else
      {
        return v8;
      }
    }
  }
  return result;
}
