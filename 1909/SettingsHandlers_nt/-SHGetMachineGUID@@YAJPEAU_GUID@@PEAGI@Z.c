/*
 * XREFs of ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18014CE10
 * Callers:
 *     ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x18014C22C (-IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801519AC (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 */

__int64 __fastcall SHGetMachineGUID(struct _GUID *a1, unsigned __int16 *a2, const unsigned __int16 *a3)
{
  signed int v4; // ebx
  LSTATUS v5; // eax
  __int64 v6; // rdi
  DWORD v7; // eax
  unsigned __int64 v8; // rcx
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
  unsigned int pvData; // [rsp+28h] [rbp-B0h]
  DWORD pcbData[2]; // [rsp+40h] [rbp-98h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-90h] BYREF
  PVOID v24; // [rsp+50h] [rbp-88h] BYREF
  wchar_t pszDest[40]; // [rsp+60h] [rbp-78h] BYREF

  v4 = StringCchCopyExW(
         pszDest,
         (unsigned __int64)a2,
         a3,
         (unsigned __int16 **)&v24,
         (unsigned __int64 *)pcbData,
         pvData);
  if ( v4 >= 0 )
  {
    v5 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\Cryptography", 0, 0x101u, &hkey);
    v4 = v5;
    if ( v5 > 0 )
      v4 = (unsigned __int16)v5 | 0x80070000;
    if ( v4 >= 0 )
    {
      v6 = *(_QWORD *)pcbData;
      v7 = -1;
      v8 = 2LL * pcbData[0];
      if ( v8 <= 0xFFFFFFFF )
        v7 = 2 * pcbData[0];
      pcbData[0] = v7;
      v4 = v8 > 0xFFFFFFFF ? 0x80070216 : 0;
      if ( v8 <= 0xFFFFFFFF )
      {
        v9 = v24;
        ValueW = RegGetValueW(hkey, 0LL, L"MachineGuid", 2u, 0LL, v24, pcbData);
        v4 = ValueW;
        if ( ValueW > 0 )
          v4 = (unsigned __int16)ValueW | 0x80070000;
        if ( v4 >= 0 )
        {
          v4 = 0;
          if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
            v4 = -2147024809;
          if ( v4 < 0 )
            goto LABEL_19;
          v11 = v6;
          for ( i = v9; v11; --v11 )
          {
            if ( !*i )
              break;
            ++i;
          }
          v4 = v11 == 0 ? 0x80070057 : 0;
          if ( v11 )
            v13 = v6 - v11;
          else
LABEL_19:
            v13 = 0LL;
          if ( v4 >= 0 )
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
            if ( v15 )
              v19 = v14;
            v4 = v15 == 0 ? 0x8007007A : 0;
            *(_WORD *)v19 = 0;
          }
        }
      }
      RegCloseKey(hkey);
      if ( v4 >= 0 && a1 )
        return (unsigned int)GUIDFromStringW(pszDest, a1) == 0 ? 0x80004005 : 0;
    }
  }
  return (unsigned int)v4;
}
