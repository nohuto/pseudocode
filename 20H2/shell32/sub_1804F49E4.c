/*
 * XREFs of sub_1804F49E4 @ 0x1804F49E4
 * Callers:
 *     sub_1804F5720 @ 0x1804F5720 (sub_1804F5720.c)
 *     sub_1804F6444 @ 0x1804F6444 (sub_1804F6444.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18048F5F0 @ 0x18048F5F0 (sub_18048F5F0.c)
 *     sub_18048FFE8 @ 0x18048FFE8 (sub_18048FFE8.c)
 */

__int64 __fastcall sub_1804F49E4(__int64 *a1)
{
  __int64 v2; // rbx
  int v3; // edi
  __int64 v4; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  _DWORD *v7; // rax
  _QWORD v9[8]; // [rsp+30h] [rbp-58h] BYREF

  v2 = 0LL;
  v3 = 0;
  v4 = qword_1806DBDC0;
  if ( qword_1806DBDC0 )
    goto LABEL_15;
  v5 = sub_1801119B0(0x40uLL);
  v6 = v5;
  if ( v5 )
  {
    *v5 = 0LL;
    *((_DWORD *)v5 + 2) = 6;
    v5[2] = L"PropertyMapList";
    v5[3] = sub_1804F46E0;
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
    goto LABEL_16;
  }
  memset(v9, 0, sizeof(v9));
  v7 = sub_1801119B0(0x40uLL);
  if ( v7 )
  {
    *(_QWORD *)v7 = 0LL;
    v7[2] = 3;
    *((_QWORD *)v7 + 2) = L"format";
    *((_QWORD *)v7 + 4) = 0LL;
    *((_WORD *)v7 + 20) = 0;
    v7[6] = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v6[4] = v7;
    v9[0] = 0LL;
    v3 = sub_18048FFE8(v6, &qword_1806DBDC0);
  }
  else
  {
    v3 = -2147024882;
  }
  sub_18048F5F0((__int64)v9);
  if ( v3 >= 0 )
  {
    v4 = qword_1806DBDC0;
LABEL_15:
    v2 = v4;
  }
LABEL_16:
  *a1 = v2;
  return (unsigned int)v3;
}
