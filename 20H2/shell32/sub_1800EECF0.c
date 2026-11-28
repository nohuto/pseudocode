/*
 * XREFs of sub_1800EECF0 @ 0x1800EECF0
 * Callers:
 *     sub_1800EEB94 @ 0x1800EEB94 (sub_1800EEB94.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800EEE4C @ 0x1800EEE4C (sub_1800EEE4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800EECF0(__int64 a1, __int64 a2, _WORD *a3)
{
  signed int v5; // ebx
  const WCHAR *v6; // rsi
  int v7; // eax
  __int64 v8; // rcx
  _WORD *v9; // rax
  __int64 v10; // rax
  char *v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdx
  signed __int64 v14; // rax
  __int16 v15; // r8
  char *v16; // rax
  WCHAR psz1[264]; // [rsp+30h] [rbp-248h] BYREF

  v5 = sub_1800EEE4C(a1, *(_QWORD *)(a1 + 72), a2, psz1);
  if ( v5 >= 0 )
  {
    *a3 = 0;
    if ( *(_DWORD *)(a1 + 96) )
    {
      if ( !*(_DWORD *)(a1 + 632) )
      {
        v6 = (const WCHAR *)(a1 + 100);
        v7 = lstrlenW(v6);
        if ( StrCmpNIW_0(psz1, v6, v7) || psz1[0] != 92 || psz1[1] != 92 )
          v5 = sub_180055790(a3, 520LL, (__int64)v6);
      }
    }
    if ( v5 >= 0 )
    {
      v8 = 520LL;
      v9 = a3;
      do
      {
        if ( !*v9 )
          break;
        ++v9;
        --v8;
      }
      while ( v8 );
      v5 = v8 == 0 ? 0x80070057 : 0;
      v10 = v8 ? 520 - v8 : 0LL;
      if ( v8 )
      {
        v11 = (char *)&a3[v10];
        v12 = 520 - v10;
        if ( 520 != v10 )
        {
          v13 = 2147483646LL;
          v14 = (char *)psz1 - v11;
          do
          {
            if ( !v13 )
              break;
            v15 = *(_WORD *)&v11[v14];
            if ( !v15 )
              break;
            *(_WORD *)v11 = v15;
            --v13;
            v11 += 2;
            --v12;
          }
          while ( v12 );
        }
        v16 = v11 - 2;
        if ( v12 )
          v16 = v11;
        v5 = v12 == 0 ? 0x8007007A : 0;
        *(_WORD *)v16 = 0;
      }
    }
  }
  return (unsigned int)v5;
}
