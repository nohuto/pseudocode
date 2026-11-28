/*
 * XREFs of sub_180490D08 @ 0x180490D08
 * Callers:
 *     sub_180493DE0 @ 0x180493DE0 (sub_180493DE0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18048F5F0 @ 0x18048F5F0 (sub_18048F5F0.c)
 *     sub_18048FFE8 @ 0x18048FFE8 (sub_18048FFE8.c)
 *     sub_180490FF0 @ 0x180490FF0 (sub_180490FF0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180490D08(__int64 *a1)
{
  __int64 v2; // rbx
  int v3; // esi
  __int64 v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _DWORD *v7; // rax
  _QWORD v9[2]; // [rsp+20h] [rbp-78h] BYREF
  _QWORD v10[8]; // [rsp+30h] [rbp-68h] BYREF

  v2 = 0LL;
  v3 = 0;
  v4 = qword_1806DBCE8;
  if ( qword_1806DBCE8 )
    goto LABEL_16;
  v5 = sub_1801119B0(0x40uLL);
  v6 = v5;
  v9[0] = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    *((_DWORD *)v5 + 2) = 6;
    v5[2] = L"pi";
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
  if ( !v6 )
  {
    v3 = -2147024882;
    goto LABEL_17;
  }
  memset(v10, 0, sizeof(v10));
  v3 = sub_180490FF0(v9);
  if ( v3 >= 0 )
  {
    v7 = sub_1801119B0(0x40uLL);
    v9[1] = v7;
    if ( v7 )
    {
      *(_QWORD *)v7 = 0LL;
      v7[2] = 7;
      *((_QWORD *)v7 + 2) = v9[0];
      *((_QWORD *)v7 + 3) = sub_180496350;
      v7[8] = 0;
    }
    else
    {
      v7 = 0LL;
    }
    if ( v7 )
    {
      v6[4] = v7;
      v10[0] = 0LL;
      v3 = sub_18048FFE8(v6, &qword_1806DBCE8);
    }
    else
    {
      v3 = -2147024882;
    }
  }
  sub_18048F5F0((__int64)v10);
  if ( v3 >= 0 )
  {
    v4 = qword_1806DBCE8;
LABEL_16:
    v2 = v4;
  }
LABEL_17:
  *a1 = v2;
  return (unsigned int)v3;
}
