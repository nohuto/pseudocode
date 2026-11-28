/*
 * XREFs of sub_180242CDC @ 0x180242CDC
 * Callers:
 *     sub_1802403D0 @ 0x1802403D0 (sub_1802403D0.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     SHCLSIDFromString @ 0x1800D3FF0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180242CDC(__int64 a1, HKEY a2, __int64 **a3)
{
  __int64 result; // rax
  __int64 *v7; // rcx
  __int64 v8; // rax
  __int64 *v9; // rax
  DWORD v10; // ebx
  DWORD v11; // edx
  __int64 v12; // rcx
  DWORD cchName; // [rsp+40h] [rbp-69h] BYREF
  CLSID v14; // [rsp+48h] [rbp-61h] BYREF
  __int128 v15; // [rsp+58h] [rbp-51h]
  __int128 v16; // [rsp+68h] [rbp-41h]
  CLSID pclsid; // [rsp+78h] [rbp-31h] BYREF
  WCHAR Name[40]; // [rsp+90h] [rbp-19h] BYREF

  result = (__int64)sub_180069C30(48, 3);
  *(_QWORD *)(a1 + 40) = result;
  if ( result )
  {
    while ( 1 )
    {
      v7 = *a3;
      v8 = **a3;
      if ( !v8 )
        v8 = v7[1];
      if ( !v8 )
        break;
      v9 = a3[1];
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      v14 = *(CLSID *)v7;
      if ( v9 )
      {
        v15 = *(_OWORD *)v9;
        LODWORD(v16) = *((_DWORD *)v9 + 4);
      }
      sub_1800A25B0(*(_QWORD *)(a1 + 40), 0x7FFFFFFF, &v14);
      a3 += 2;
    }
    v10 = 0;
    cchName = 39;
    if ( a2 )
    {
      while ( 1 )
      {
        v11 = v10++;
        if ( RegEnumKeyExW(a2, v11, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
          break;
        cchName = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
        {
          v12 = *(_QWORD *)(a1 + 40);
          v15 = 0LL;
          v16 = 0LL;
          v14 = pclsid;
          sub_1800A25B0(v12, 0x7FFFFFFF, &v14);
        }
      }
    }
    return 1LL;
  }
  return result;
}
