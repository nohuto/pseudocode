/*
 * XREFs of sub_180125474 @ 0x180125474
 * Callers:
 *     sub_180125880 @ 0x180125880 (sub_180125880.c)
 * Callees:
 *     sub_1801234D4 @ 0x1801234D4 (sub_1801234D4.c)
 *     sub_180124C34 @ 0x180124C34 (sub_180124C34.c)
 *     sub_180124EE0 @ 0x180124EE0 (sub_180124EE0.c)
 *     sub_180125728 @ 0x180125728 (sub_180125728.c)
 */

__int64 __fastcall sub_180125474(__int64 *a1, __int64 a2, char *a3, __int64 *a4)
{
  __int64 v4; // rdi
  char *v6; // r11
  __int64 v9; // rax
  __int64 v10; // rbx
  char *v11; // rcx
  char *v12; // rdx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r8
  int v15; // eax
  bool v16; // sf
  char *v17; // rdx
  unsigned __int64 v18; // rsi
  char *v19; // rcx
  unsigned __int64 v20; // rbx
  __int64 v21; // r8
  int v22; // eax
  bool v23; // sf
  __int64 *v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // rax
  __int64 v29[9]; // [rsp+30h] [rbp-48h] BYREF

  v4 = *a1;
  v6 = a3;
  v9 = *a1;
  v10 = *(_QWORD *)(*a1 + 8);
  if ( !*(_BYTE *)(v10 + 25) )
  {
    while ( 1 )
    {
      v11 = (char *)(v10 + 32);
      v12 = v6;
      if ( *((_QWORD *)v6 + 3) >= 8uLL )
        v12 = *(char **)v6;
      v13 = *(_QWORD *)(v10 + 48);
      if ( *(_QWORD *)(v10 + 56) >= 8uLL )
        v11 = *(char **)v11;
      v14 = *((_QWORD *)v6 + 2);
      if ( v14 >= v13 )
        v14 = *(_QWORD *)(v10 + 48);
      v15 = sub_1801234D4(v11, v12, v14);
      v16 = v15 < 0;
      if ( v15 )
        goto LABEL_12;
      if ( v13 < *((_QWORD *)v6 + 2) )
        goto LABEL_14;
      if ( v13 <= *((_QWORD *)v6 + 2) )
        break;
LABEL_13:
      v4 = v10;
      v10 = *(_QWORD *)v10;
LABEL_15:
      if ( *(_BYTE *)(v10 + 25) )
      {
        v9 = *a1;
        goto LABEL_17;
      }
    }
    v16 = 0;
LABEL_12:
    if ( v16 )
    {
LABEL_14:
      v10 = *(_QWORD *)(v10 + 16);
      goto LABEL_15;
    }
    goto LABEL_13;
  }
LABEL_17:
  if ( v4 == v9 )
    goto LABEL_33;
  v17 = (char *)(v4 + 32);
  v18 = *(_QWORD *)(v4 + 48);
  if ( *(_QWORD *)(v4 + 56) >= 8uLL )
    v17 = *(char **)v17;
  v19 = v6;
  v20 = *((_QWORD *)v6 + 2);
  if ( *((_QWORD *)v6 + 3) >= 8uLL )
    v19 = *(char **)v6;
  v21 = *(_QWORD *)(v4 + 48);
  if ( v18 >= v20 )
    v21 = *((_QWORD *)v6 + 2);
  v22 = sub_1801234D4(v19, v17, v21);
  v23 = v22 < 0;
  if ( !v22 )
  {
    if ( v20 < v18 )
    {
LABEL_33:
      v27 = sub_180124C34(a1, (__int64)v6, a4);
      sub_180124EE0(a1, v29, v4, v27 + 32, v27);
      *(_QWORD *)a2 = v29[0];
      *(_BYTE *)(a2 + 8) = 1;
      return a2;
    }
    if ( v20 > v18 )
      goto LABEL_29;
    v23 = 0;
  }
  if ( v23 )
    goto LABEL_33;
LABEL_29:
  v24 = (__int64 *)(v4 + 64);
  if ( (__int64 *)(v4 + 64) != a4 )
  {
    v25 = *a4;
    *a4 = 0LL;
    v26 = *v24;
    *v24 = v25;
    if ( v26 )
      sub_180125728(v25, v26);
  }
  *(_QWORD *)a2 = v4;
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
