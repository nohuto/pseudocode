/*
 * XREFs of sub_180212EE0 @ 0x180212EE0
 * Callers:
 *     SHGetPathFromIDListA @ 0x18021BF30 (SHGetPathFromIDListA.c)
 * Callees:
 *     sub_1800B674C @ 0x1800B674C (sub_1800B674C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180212A74 @ 0x180212A74 (sub_180212A74.c)
 *     sub_180212B34 @ 0x180212B34 (sub_180212B34.c)
 *     sub_1802132FC @ 0x1802132FC (sub_1802132FC.c)
 */

__int64 __fastcall sub_180212EE0(CHAR *lpszStart, CHAR *a2, __int64 a3, BYTE *a4)
{
  unsigned __int64 v4; // rbp
  unsigned __int64 v5; // rbx
  CHAR *v6; // rdi
  int v10; // ebx
  unsigned __int64 v11; // rax
  __int64 v12; // rsi
  __int64 v13; // r8
  const CHAR *v14; // rdx
  CHAR *v15; // rcx
  CHAR *v17; // [rsp+20h] [rbp-168h] BYREF
  CHAR *v18; // [rsp+28h] [rbp-160h] BYREF
  _BYTE v19[272]; // [rsp+30h] [rbp-158h] BYREF

  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  if ( !lpszStart )
    return 2147942487LL;
  if ( a3 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( *(_BYTE *)(a3 + v11) );
    if ( v11 >= 0x104 )
      goto LABEL_8;
    v4 = v11 + 1;
    if ( !v11 )
      v4 = 0LL;
    if ( !a4 )
    {
LABEL_17:
      v12 = v5 + v4;
      if ( v5 + v4 <= 0x104 )
      {
        v19[0] = 0;
        v12 = 260LL;
        v6 = v19;
      }
      else
      {
        v6 = (CHAR *)LocalAlloc(0x40u, v5 + v4);
        if ( !v6 )
        {
          v10 = -2147024882;
          goto LABEL_41;
        }
      }
      if ( v4 )
      {
        if ( !v5 )
        {
          v13 = a3;
LABEL_39:
          v15 = v6;
          v14 = (const CHAR *)v12;
          goto LABEL_40;
        }
        if ( *a4 == 92 )
          goto LABEL_29;
        if ( IsDBCSLeadByte(*a4) || !(unsigned int)o_isalpha(*a4) || a4[1] != 58 )
        {
          v10 = sub_1800B674C(v6, v12, a3);
          if ( v10 < 0 )
            goto LABEL_41;
          v10 = sub_180212A74(v6, v12, (const CHAR **)&v17, (unsigned __int64 *)&v18);
          if ( v10 < 0 )
            goto LABEL_41;
          v14 = v18;
          v13 = (__int64)a4;
          v15 = v17;
          goto LABEL_40;
        }
        if ( *a4 == 92 )
        {
LABEL_29:
          if ( a4[1] != 92 )
          {
            v10 = sub_1800B674C(v6, v12, a3);
            if ( v10 < 0 )
              goto LABEL_41;
            v10 = sub_1802132FC(v6);
            if ( v10 < 0 )
              goto LABEL_41;
            v10 = sub_180212A74(v6, v12, (const CHAR **)&v18, (unsigned __int64 *)&v17);
            if ( v10 < 0 )
              goto LABEL_41;
            v14 = v17;
            v13 = (__int64)(a4 + 1);
            v15 = v18;
LABEL_40:
            v10 = sub_1800B674C(v15, (__int64)v14, v13);
            if ( v10 < 0 )
              goto LABEL_41;
LABEL_42:
            v10 = sub_180212B34(lpszStart, a2, v6);
            goto LABEL_43;
          }
        }
      }
      else if ( !v5 )
      {
        goto LABEL_42;
      }
      v13 = (__int64)a4;
      goto LABEL_39;
    }
LABEL_12:
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    if ( v5 < 0x104 )
    {
      if ( v5 )
        ++v5;
      goto LABEL_17;
    }
LABEL_8:
    v10 = -2147024690;
    goto LABEL_41;
  }
  if ( a4 )
    goto LABEL_12;
  v10 = -2147024809;
LABEL_41:
  sub_1800B674C(lpszStart, 260LL, (__int64)&unk_180603A08);
LABEL_43:
  if ( v6 != v19 )
    LocalFree(v6);
  return (unsigned int)v10;
}
