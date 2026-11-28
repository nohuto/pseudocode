/*
 * XREFs of sub_180490A0C @ 0x180490A0C
 * Callers:
 *     sub_180490FF0 @ 0x180490FF0 (sub_180490FF0.c)
 *     sub_180493DD0 @ 0x180493DD0 (sub_180493DD0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18048F5F0 @ 0x18048F5F0 (sub_18048F5F0.c)
 *     sub_18048FFE8 @ 0x18048FFE8 (sub_18048FFE8.c)
 *     sub_180490E84 @ 0x180490E84 (sub_180490E84.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180490A0C(__int64 *a1)
{
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // r14
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rsi
  _QWORD *v11; // rax
  _QWORD *v12; // rdi
  _DWORD *v13; // rax
  _DWORD *v14; // rsi
  _DWORD *v15; // rax
  _QWORD v17[2]; // [rsp+28h] [rbp-69h] BYREF
  _QWORD v18[8]; // [rsp+38h] [rbp-59h] BYREF
  _QWORD v19[8]; // [rsp+78h] [rbp-19h] BYREF

  v2 = 0LL;
  v3 = 0;
  v4 = qword_1806DBD00;
  if ( qword_1806DBD00 )
    goto LABEL_36;
  v5 = sub_1801119B0(0x40uLL);
  v6 = v5;
  v17[0] = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    *((_DWORD *)v5 + 2) = 6;
    v5[2] = L"i";
    v5[3] = sub_1804964E0;
    v5[4] = 0LL;
    *((_DWORD *)v5 + 10) = 1;
    v5[6] = 0LL;
    *((_BYTE *)v5 + 56) = 1;
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    memset(v19, 0, sizeof(v19));
    v7 = sub_1801119B0(0x40uLL);
    v8 = v7;
    v17[0] = v7;
    if ( v7 )
    {
      *v7 = 0LL;
      *((_DWORD *)v7 + 2) = 4;
      v7[2] = L"p";
      v7[4] = 0LL;
      *((_WORD *)v7 + 20) = 0;
      *((_DWORD *)v7 + 6) = 0;
    }
    else
    {
      v8 = 0LL;
    }
    if ( !v8 )
      goto LABEL_23;
    v19[0] = v8;
    v9 = sub_1801119B0(0x40uLL);
    v10 = v9;
    v17[0] = v9;
    if ( v9 )
    {
      *v9 = 0LL;
      *((_DWORD *)v9 + 2) = 4;
      v9[2] = L"dn";
      v9[4] = 0LL;
      *((_WORD *)v9 + 20) = 0;
      *((_DWORD *)v9 + 6) = 0;
    }
    else
    {
      v10 = 0LL;
    }
    if ( !v10 )
      goto LABEL_23;
    *v8 = v10;
    v11 = sub_1801119B0(0x40uLL);
    v12 = v11;
    v17[0] = v11;
    if ( v11 )
    {
      *v11 = 0LL;
      *((_DWORD *)v11 + 2) = 4;
      v11[2] = L"sl";
      v11[4] = L"serializedLink";
      *((_WORD *)v11 + 20) = 0;
      *((_DWORD *)v11 + 6) = 0;
    }
    else
    {
      v12 = 0LL;
    }
    if ( !v12 )
      goto LABEL_23;
    *v10 = v12;
    v13 = sub_1801119B0(0x40uLL);
    v14 = v13;
    v17[0] = v13;
    if ( v13 )
    {
      *(_QWORD *)v13 = 0LL;
      v13[2] = 6;
      *((_QWORD *)v13 + 2) = L"ul";
      *((_QWORD *)v13 + 3) = 0LL;
      *((_QWORD *)v13 + 4) = 0LL;
      v13[10] = 1;
      *((_QWORD *)v13 + 6) = 0LL;
      *((_BYTE *)v13 + 56) = 1;
    }
    else
    {
      v14 = 0LL;
    }
    if ( !v14 )
    {
LABEL_23:
      v3 = -2147024882;
LABEL_34:
      sub_18048F5F0((__int64)v19);
      if ( v3 < 0 )
        goto LABEL_37;
      v4 = qword_1806DBD00;
LABEL_36:
      v2 = v4;
      goto LABEL_37;
    }
    *v12 = v14;
    memset(v18, 0, sizeof(v18));
    v3 = sub_180490E84(v17);
    if ( v3 >= 0 )
    {
      v15 = sub_1801119B0(0x40uLL);
      v17[1] = v15;
      if ( v15 )
      {
        *(_QWORD *)v15 = 0LL;
        v15[2] = 7;
        *((_QWORD *)v15 + 2) = v17[0];
        *((_QWORD *)v15 + 3) = sub_1804961E0;
        v15[8] = 0;
      }
      else
      {
        v15 = 0LL;
      }
      if ( v15 )
      {
        v3 = 0;
        goto LABEL_32;
      }
      v3 = -2147024882;
    }
    v15 = (_DWORD *)v18[0];
LABEL_32:
    *((_QWORD *)v14 + 4) = v15;
    v18[0] = 0LL;
    sub_18048F5F0((__int64)v18);
    if ( v3 >= 0 )
    {
      v6[4] = v19[0];
      v19[0] = 0LL;
      v3 = sub_18048FFE8(v6, &qword_1806DBD00);
    }
    goto LABEL_34;
  }
  v3 = -2147024882;
LABEL_37:
  *a1 = v2;
  return (unsigned int)v3;
}
