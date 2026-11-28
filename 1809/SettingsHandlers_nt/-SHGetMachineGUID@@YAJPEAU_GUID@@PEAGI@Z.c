/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180175EB4
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x18017483C (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18017A8E8 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

int __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  int result; // eax
  bool v5; // sf
  DWORD v6; // eax
  __int64 v7; // rdi
  unsigned __int64 v8; // rcx
  signed int v9; // ebx
  _WORD *v10; // rsi
  LSTATUS ValueW; // eax
  __int64 v12; // rcx
  _WORD *i; // rax
  __int64 v14; // r8
  char *v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r9
  signed __int64 v18; // r8
  __int16 v19; // ax
  char *v20; // rax
  int v21; // eax
  int v22; // ecx
  unsigned int pvData; // [rsp+28h] [rbp-B0h]
  DWORD pcbData[2]; // [rsp+40h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-90h] BYREF
  PVOID v26; // [rsp+50h] [rbp-88h] BYREF
  wchar_t pszDest[40]; // [rsp+60h] [rbp-78h] BYREF

  result = StringCchCopyExW(
             pszDest,
             (unsigned __int64)a2,
             a3,
             (unsigned __int16 **)&v26,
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
      v6 = -1;
      v7 = *(_QWORD *)pcbData;
      v8 = 2LL * pcbData[0];
      if ( v8 <= 0xFFFFFFFF )
        v6 = 2 * pcbData[0];
      pcbData[0] = v6;
      if ( v8 <= 0xFFFFFFFF )
      {
        v10 = v26;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, v26, pcbData);
        v9 = ValueW;
        if ( ValueW > 0 )
          v9 = (unsigned __int16)ValueW | 0x80070000;
        if ( v9 >= 0 )
        {
          v9 = 0;
          if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
            v9 = -2147024809;
          if ( v9 < 0 )
          {
            v14 = 0LL;
          }
          else
          {
            v12 = v7;
            for ( i = v10; v12; --v12 )
            {
              if ( !*i )
                break;
              ++i;
            }
            v9 = -2147024809;
            v14 = 0LL;
            if ( v12 )
            {
              v9 = 0;
              v14 = v7 - v12;
            }
          }
          if ( v9 >= 0 )
          {
            v15 = (char *)&v10[v14];
            v16 = v7 - v14;
            if ( v7 != v14 )
            {
              v17 = 2147483646LL;
              v18 = (char *)L"}" - v15;
              do
              {
                if ( !v17 )
                  break;
                v19 = *(_WORD *)&v15[v18];
                if ( !v19 )
                  break;
                *(_WORD *)v15 = v19;
                --v17;
                v15 += 2;
                --v16;
              }
              while ( v16 );
            }
            v20 = v15 - 2;
            v9 = -2147024774;
            if ( v16 )
            {
              v20 = v15;
              v9 = 0;
            }
            *(_WORD *)v20 = 0;
          }
        }
      }
      else
      {
        v9 = -2147024362;
      }
      RegCloseKey(hkey);
      if ( v9 >= 0 && a1 )
      {
        v21 = GUIDFromStringW(pszDest, a1);
        v22 = -2147467259;
        if ( v21 )
          return 0;
        return v22;
      }
      else
      {
        return v9;
      }
    }
  }
  return result;
}
