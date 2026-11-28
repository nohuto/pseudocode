/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1802AFEE4
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x1802AF264 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1802B02D0 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

int __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2)
{
  int result; // eax
  bool v4; // sf
  __int64 v5; // rdi
  _WORD *v6; // rsi
  LSTATUS ValueW; // eax
  signed int v8; // ebx
  __int64 v9; // rcx
  _WORD *i; // rax
  __int64 v11; // r8
  char *v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r9
  signed __int64 v15; // r8
  __int16 v16; // ax
  char *v17; // rax
  int v18; // eax
  int v19; // ecx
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
      v5 = *(_QWORD *)pcbData;
      if ( 2 * (unsigned __int64)pcbData[0] > 0xFFFFFFFF )
      {
        pcbData[0] = -1;
        v8 = -2147024362;
      }
      else
      {
        v6 = pvData;
        pcbData[0] *= 2;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, pvData, pcbData);
        v8 = ValueW;
        if ( ValueW > 0 )
          v8 = (unsigned __int16)ValueW | 0x80070000;
        if ( v8 >= 0 )
        {
          v8 = 0;
          if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
            v8 = -2147024809;
          if ( v8 < 0 )
          {
            v11 = 0LL;
          }
          else
          {
            v9 = v5;
            for ( i = v6; v9; --v9 )
            {
              if ( !*i )
                break;
              ++i;
            }
            v8 = -2147024809;
            v11 = 0LL;
            if ( v9 )
            {
              v8 = 0;
              v11 = v5 - v9;
            }
          }
          if ( v8 >= 0 )
          {
            v12 = (char *)&v6[v11];
            v13 = v5 - v11;
            if ( v5 != v11 )
            {
              v14 = 2147483646LL;
              v15 = (char *)L"}" - v12;
              do
              {
                if ( !v14 )
                  break;
                v16 = *(_WORD *)&v12[v15];
                if ( !v16 )
                  break;
                *(_WORD *)v12 = v16;
                --v14;
                v12 += 2;
                --v13;
              }
              while ( v13 );
            }
            v17 = v12 - 2;
            v8 = -2147024774;
            if ( v13 )
            {
              v17 = v12;
              v8 = 0;
            }
            *(_WORD *)v17 = 0;
          }
        }
      }
      RegCloseKey(hkey);
      if ( v8 >= 0 && a1 )
      {
        v18 = GUIDFromStringW(pszDest, a1);
        v19 = -2147467259;
        if ( v18 )
          return 0;
        return v19;
      }
      else
      {
        return v8;
      }
    }
  }
  return result;
}
