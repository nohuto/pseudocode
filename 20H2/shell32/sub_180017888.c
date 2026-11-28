/*
 * XREFs of sub_180017888 @ 0x180017888
 * Callers:
 *     sub_180017568 @ 0x180017568 (sub_180017568.c)
 * Callees:
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180017888(__int64 a1, __int64 a2, const WCHAR *a3)
{
  void *v4; // rdi
  int v5; // ebx
  LSTATUS Key; // eax
  _DWORD *v7; // rbp
  _DWORD *v8; // r14
  LSTATUS InfoKeyW; // eax
  __int64 v10; // rcx
  __int64 v11; // rcx
  void *v13; // [rsp+60h] [rbp-48h] BYREF
  __int64 v14; // [rsp+68h] [rbp-40h] BYREF
  LPWSTR ppwsz; // [rsp+70h] [rbp-38h] BYREF

  *(_QWORD *)(a1 + 56) = a2;
  v4 = 0LL;
  v5 = SHStrDupW(a3, &ppwsz);
  if ( v5 >= 0 )
  {
    Key = RegCreateKeyExW(
            *(HKEY *)(a1 + 56),
            L"SOFTWARE\\RegisteredApplications",
            0,
            0LL,
            0,
            0x20019u,
            0LL,
            (PHKEY)(a1 + 40),
            0LL);
    v5 = Key;
    if ( Key > 0 )
      v5 = (unsigned __int16)Key | 0x80070000;
    if ( v5 >= 0 )
    {
      v7 = (_DWORD *)(a1 + 28);
      v8 = (_DWORD *)(a1 + 24);
      InfoKeyW = RegQueryInfoKeyW(
                   *(HKEY *)(a1 + 40),
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   0LL,
                   (LPDWORD)(a1 + 36),
                   (LPDWORD)(a1 + 24),
                   (LPDWORD)(a1 + 28),
                   0LL,
                   0LL);
      v5 = InfoKeyW;
      if ( InfoKeyW > 0 )
        v5 = (unsigned __int16)InfoKeyW | 0x80070000;
      if ( v5 >= 0 )
      {
        *v7 += 2;
        v5 = sub_1800A6F0C(v10, 1LL, 2LL * (unsigned int)++*v8, &v13);
        if ( v5 >= 0 )
        {
          v5 = sub_1800A6F0C(v11, 1LL, (unsigned int)*v7, &v14);
          if ( v5 < 0 )
          {
            v4 = v13;
          }
          else
          {
            *(_QWORD *)a1 = ppwsz;
            v5 = 0;
            *(_QWORD *)(a1 + 8) = v13;
            *(_QWORD *)(a1 + 16) = v14;
            ppwsz = 0LL;
            CoTaskMemFree(0LL);
          }
          CoTaskMemFree(v4);
        }
      }
    }
    CoTaskMemFree(ppwsz);
  }
  *(_DWORD *)(a1 + 48) = v5 >= 0;
  return (unsigned int)v5;
}
