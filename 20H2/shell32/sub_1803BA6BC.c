/*
 * XREFs of sub_1803BA6BC @ 0x1803BA6BC
 * Callers:
 *     sub_1803B9730 @ 0x1803B9730 (sub_1803B9730.c)
 * Callees:
 *     sub_1800A6D5C @ 0x1800A6D5C (sub_1800A6D5C.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1803BA6BC(__int64 a1, __int64 *a2)
{
  int v3; // edi
  HKEY v4; // rcx
  DWORD v6; // esi
  DWORD v7; // edx
  HLOCAL v8; // rbx
  __int64 v9; // rcx
  HLOCAL hMem; // [rsp+40h] [rbp-88h] BYREF
  DWORD cchName; // [rsp+48h] [rbp-80h] BYREF
  WCHAR Name[40]; // [rsp+50h] [rbp-78h] BYREF

  v3 = 0;
  v4 = *(HKEY *)(a1 + 40);
  if ( v4 )
  {
    v6 = 0;
    v7 = 0;
    while ( 1 )
    {
      cchName = 39;
      if ( RegEnumKeyExW(v4, v7, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      ++v6;
      v3 = -2147287032;
      if ( (int)sub_1800A6D5C(v9, 64, 0x14uLL, &hMem) >= 0 )
      {
        v8 = hMem;
        if ( (unsigned int)SHCORE_200(Name, hMem) )
        {
          v3 = sub_1800FC7B4(a2, (__int64)v8);
          if ( v3 >= 0 )
          {
            v8 = 0LL;
            hMem = 0LL;
          }
        }
        else
        {
          v3 = 0;
        }
        if ( v8 )
          LocalFree(v8);
      }
      v7 = v6;
      v4 = *(HKEY *)(a1 + 40);
    }
  }
  return (unsigned int)v3;
}
