/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1801793B8
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x180177E08 (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18017DAB8 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

int __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int result; // eax
  bool v5; // sf
  __int64 v6; // rdi
  _WORD *v7; // rsi
  LSTATUS ValueW; // eax
  signed int v9; // ebx
  __int64 v10; // rcx
  _WORD *i; // rax
  __int64 v12; // r8
  char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r9
  signed __int64 v16; // r8
  __int16 v17; // ax
  char *v18; // rax
  int v19; // eax
  int v20; // ecx
  unsigned int pvData; // [rsp+28h] [rbp-B0h]
  DWORD pcbData[2]; // [rsp+40h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-90h] BYREF
  PVOID v24; // [rsp+50h] [rbp-88h] BYREF
  wchar_t pszDest[40]; // [rsp+60h] [rbp-78h] BYREF

  result = StringCchCopyExW(
             pszDest,
             (unsigned __int64)a2,
             a3,
             (unsigned __int16 **)&v24,
             (unsigned __int64 *)pcbData,
             pvData);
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
      v6 = *(_QWORD *)pcbData;
      if ( 2 * (unsigned __int64)pcbData[0] > 0xFFFFFFFF )
      {
        pcbData[0] = -1;
        v9 = -2147024362;
      }
      else
      {
        v7 = v24;
        pcbData[0] *= 2;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, v24, pcbData);
        v9 = ValueW;
        if ( ValueW > 0 )
          v9 = (unsigned __int16)ValueW | 0x80070000;
        if ( v9 >= 0 )
        {
          v9 = 0;
          if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
            v9 = -2147024809;
          if ( v9 < 0 )
          {
            v12 = 0LL;
          }
          else
          {
            v10 = v6;
            for ( i = v7; v10; --v10 )
            {
              if ( !*i )
                break;
              ++i;
            }
            v9 = -2147024809;
            v12 = 0LL;
            if ( v10 )
            {
              v9 = 0;
              v12 = v6 - v10;
            }
          }
          if ( v9 >= 0 )
          {
            v13 = (char *)&v7[v12];
            v14 = v6 - v12;
            if ( v6 != v12 )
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
            v9 = -2147024774;
            if ( v14 )
            {
              v18 = v13;
              v9 = 0;
            }
            *(_WORD *)v18 = 0;
          }
        }
      }
      RegCloseKey(hkey);
      if ( v9 >= 0 && a1 )
      {
        v19 = GUIDFromStringW(pszDest, a1);
        v20 = -2147467259;
        if ( v19 )
          return 0;
        return v20;
      }
      else
      {
        return v9;
      }
    }
  }
  return result;
}
