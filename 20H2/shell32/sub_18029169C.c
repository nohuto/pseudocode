/*
 * XREFs of sub_18029169C @ 0x18029169C
 * Callers:
 *     sub_18028F4A0 @ 0x18028F4A0 (sub_18028F4A0.c)
 *     sub_18028F4D0 @ 0x18028F4D0 (sub_18028F4D0.c)
 * Callees:
 *     sub_18005CE20 @ 0x18005CE20 (sub_18005CE20.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802906B0 @ 0x1802906B0 (sub_1802906B0.c)
 *     sub_180290778 @ 0x180290778 (sub_180290778.c)
 *     sub_180290830 @ 0x180290830 (sub_180290830.c)
 *     sub_1802912AC @ 0x1802912AC (sub_1802912AC.c)
 */

__int64 __fastcall sub_18029169C(__int64 a1, const WCHAR *a2, unsigned int a3, int a4, __int64 a5, _DWORD *a6)
{
  int v10; // r15d
  int v11; // eax
  WCHAR *v12; // rdi
  int v13; // eax
  _BOOL8 v14; // rcx
  int v15; // eax
  PCWSTR psz1; // [rsp+30h] [rbp-20h] BYREF
  PCWSTR psz2; // [rsp+38h] [rbp-18h] BYREF

  v10 = -2147024809;
  if ( a2 )
  {
    if ( a5 )
    {
      if ( a6 )
      {
        *a6 = 0;
        v10 = sub_1802912AC(a2, a3, a4, a5, (LPVOID *)&psz1);
        if ( v10 >= 0 )
        {
          v11 = sub_18005CE20(a1, (__int64)a2, a3, a4, &psz2);
          v12 = (WCHAR *)psz1;
          v10 = v11;
          if ( v11 < 0 )
          {
LABEL_19:
            CoTaskMemFree(v12);
            return (unsigned int)v10;
          }
          v13 = StrCmpIW(psz1, psz2);
          v14 = v13 == 0;
          *a6 = v14;
          if ( v13 )
          {
            if ( a3 )
            {
              if ( a3 == 1 )
              {
                if ( a4 == 2 )
                  goto LABEL_18;
                v15 = sub_180290830(a1, (__int64)v12, psz2, &psz1);
              }
              else
              {
                if ( a3 != 3 || a4 == 2 )
                  goto LABEL_18;
                v15 = sub_1802906B0(v14, (__int64)v12, psz2, &psz1);
              }
LABEL_16:
              if ( v15 >= 0 )
                *a6 = (_DWORD)psz1;
              goto LABEL_18;
            }
            if ( a4 != 2 )
            {
              v15 = sub_180290778((const WCHAR *)v14, (__int64)v12, (__int64)psz2, &psz1);
              goto LABEL_16;
            }
          }
LABEL_18:
          CoTaskMemFree((LPVOID)psz2);
          goto LABEL_19;
        }
      }
    }
  }
  return (unsigned int)v10;
}
