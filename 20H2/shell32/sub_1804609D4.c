/*
 * XREFs of sub_1804609D4 @ 0x1804609D4
 * Callers:
 *     sub_1804608D8 @ 0x1804608D8 (sub_1804608D8.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180292408 @ 0x180292408 (sub_180292408.c)
 *     sub_1803A1AB0 @ 0x1803A1AB0 (sub_1803A1AB0.c)
 *     sub_1804383D4 @ 0x1804383D4 (sub_1804383D4.c)
 *     sub_18045BEBC @ 0x18045BEBC (sub_18045BEBC.c)
 *     sub_18045BFE8 @ 0x18045BFE8 (sub_18045BFE8.c)
 *     sub_18045C120 @ 0x18045C120 (sub_18045C120.c)
 *     sub_18045EDD8 @ 0x18045EDD8 (sub_18045EDD8.c)
 *     sub_180460F88 @ 0x180460F88 (sub_180460F88.c)
 *     sub_180461050 @ 0x180461050 (sub_180461050.c)
 *     sub_180461178 @ 0x180461178 (sub_180461178.c)
 *     sub_180461430 @ 0x180461430 (sub_180461430.c)
 */

__int64 __fastcall sub_1804609D4(
        __int64 *a1,
        unsigned int a2,
        __int64 a3,
        __int64 *a4,
        int **a5,
        __int64 a6,
        __int64 *a7)
{
  int v11; // r9d
  int *v12; // rcx
  int v13; // edx
  int v14; // eax
  int v15; // ebx
  ITEMIDLIST *v16; // rsi
  const ITEMIDLIST *v17; // rdi
  int *v18; // rcx
  int v19; // ebx
  __int64 v20; // rcx
  int v22; // [rsp+20h] [rbp-88h]
  int v23; // [rsp+30h] [rbp-78h] BYREF
  __int64 v24; // [rsp+38h] [rbp-70h]
  __int64 v25[5]; // [rsp+40h] [rbp-68h] BYREF

  v24 = a6;
  sub_180461178(a1, a5, a3, a4);
  sub_180461178(a1, a7, a3, a6);
  v11 = 0;
  v25[3] = a1[20];
  v25[4] = (__int64)(a1 + 2);
  v25[0] = a3;
  v25[1] = (__int64)a4;
  v25[2] = a6;
  do
  {
    v12 = *a5;
    v13 = *a5 ? *v12 : 0;
    v14 = *a7 ? *(_DWORD *)*a7 : 0;
    if ( !v13 && !v14 )
      break;
    if ( v14 )
    {
      if ( !v13 )
      {
        v17 = (const ITEMIDLIST *)sub_1800A0920(*a7, 0);
LABEL_19:
        if ( (sub_1804383D4(v24, (__int64)v17) & 0x40) != 0 )
          sub_180292408(a1 + 13, v17, &v23);
        else
          sub_180460F88(a1, a2, v17);
LABEL_33:
        v18 = (int *)*a7;
        goto LABEL_34;
      }
      v16 = (ITEMIDLIST *)sub_1800A0920((__int64)v12, 0);
      v17 = (const ITEMIDLIST *)sub_1800A0920(*a7, 0);
      v15 = sub_18045BFE8((__int64)v16, (__int64)v17, v25);
      if ( !v15 )
      {
        if ( (unsigned int)sub_18045BEBC((__int64)v16, (__int64)v17, v25)
          || (v19 = sub_1804383D4((__int64)a4, (__int64)v16),
              (v19 & 0x70000002) != (sub_1804383D4(v24, (__int64)v17) & 0x70000002)) )
        {
          sub_180461430((_DWORD)a1, a2, (_DWORD)a4, (_DWORD)v16, (__int64)v17);
        }
        else
        {
          sub_1803A1AB0(v24, (__int64)v17);
        }
        if ( a2 )
        {
          if ( (sub_1804383D4((__int64)a4, (__int64)v16) & 2) != 0 )
            v20 = a1[14];
          else
            v20 = a1[13];
          sub_1800A25B0(v20, 0x7FFFFFFF, v17);
        }
        sub_1800AA5A0(*a5, 0);
        goto LABEL_33;
      }
    }
    else
    {
      v15 = -1;
      v16 = (ITEMIDLIST *)sub_1800A0920((__int64)v12, 0);
      v17 = 0LL;
    }
    if ( v16 && v17 )
      v15 = sub_18045C120(v16, v17, v25);
    if ( v15 >= 0 )
      goto LABEL_19;
    sub_18045EDD8(a1, a2, a4, (__int64 *)v16, v22, -1);
    sub_1804383D4((__int64)a4, (__int64)v16);
    v18 = *a5;
LABEL_34:
    sub_1800AA5A0(v18, 0);
    v11 = sub_180461050(a1);
  }
  while ( v11 >= 0 );
  return (unsigned int)v11;
}
