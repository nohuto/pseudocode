/*
 * XREFs of sub_180291804 @ 0x180291804
 * Callers:
 *     sub_18028F4E0 @ 0x18028F4E0 (sub_18028F4E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18029041C @ 0x18029041C (sub_18029041C.c)
 *     sub_180290F28 @ 0x180290F28 (sub_180290F28.c)
 */

__int64 __fastcall sub_180291804(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v7; // ebx
  int v9; // [rsp+30h] [rbp-20h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-18h]

  v7 = -2147024809;
  if ( a3 )
  {
    if ( a4 )
    {
      *a4 = 0;
      hKey = 0LL;
      v7 = sub_180290F28(a3, a2);
      if ( v7 >= 0 )
      {
        v7 = sub_18029041C(a1, (__int64)hKey, 0, a2, &v9);
        if ( v7 >= 0 )
        {
          if ( v9 )
          {
            v7 = sub_18029041C(a1, (__int64)hKey, 1, a2, &v9);
            if ( v7 >= 0 )
            {
              if ( v9 )
              {
                v7 = sub_18029041C(a1, (__int64)hKey, 2, a2, &v9);
                if ( v7 >= 0 )
                {
                  if ( v9 )
                  {
                    v7 = sub_18029041C(a1, (__int64)hKey, 3, a2, &v9);
                    if ( v7 >= 0 )
                    {
                      if ( v9 )
                        *a4 = 1;
                    }
                  }
                }
              }
            }
          }
        }
        RegCloseKey(hKey);
      }
    }
  }
  return (unsigned int)v7;
}
