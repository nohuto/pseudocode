/*
 * XREFs of sub_1C002B178 @ 0x1C002B178
 * Callers:
 *     sub_1C002A970 @ 0x1C002A970 (sub_1C002A970.c)
 *     sub_1C002B178 @ 0x1C002B178 (sub_1C002B178.c)
 * Callees:
 *     sub_1C002B014 @ 0x1C002B014 (sub_1C002B014.c)
 *     sub_1C002B178 @ 0x1C002B178 (sub_1C002B178.c)
 *     sub_1C002B2EC @ 0x1C002B2EC (sub_1C002B2EC.c)
 */

__int64 __fastcall sub_1C002B178(__int64 ****a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 ***v4; // rax
  int v5; // r10d
  __int64 ***v6; // rdi
  __int64 **v7; // rax
  __int64 ****v8; // rcx
  _QWORD *v9; // rax
  __int64 ***v10; // rdx
  __int64 **v11; // rax
  _QWORD *v12; // rax
  __int64 *v13; // rax
  __int64 *v14; // rcx
  __int64 **v15; // rcx
  __int64 *v17; // [rsp+20h] [rbp-10h] BYREF
  __int64 **v18; // [rsp+28h] [rbp-8h]

  v2 = a2;
  v18 = &v17;
  v17 = (__int64 *)&v17;
  do
  {
    v4 = (__int64 ***)sub_1C002B014(a1, a2, 8);
    v6 = v4;
    if ( !v4 )
    {
      if ( v5 < 0 )
        break;
      while ( 1 )
      {
        v10 = *a1;
        if ( *a1 == (__int64 ***)a1 )
          goto LABEL_15;
        if ( v10[1] != (__int64 **)a1 )
          break;
        v11 = *v10;
        if ( (*v10)[1] != (__int64 *)v10 )
          break;
        *a1 = (__int64 ***)v11;
        v11[1] = (__int64 *)a1;
        v12 = v18;
        if ( *v18 != (__int64 *)&v17 )
          break;
        v10[1] = v18;
        *v10 = &v17;
        *v12 = v10;
        v18 = (__int64 **)v10;
        v5 = sub_1C002B2EC(a1, v10, v2);
        if ( v5 < 0 )
          goto LABEL_15;
      }
LABEL_20:
      __fastfail(3u);
    }
    v7 = *v4;
    if ( v7[1] != (__int64 *)v6 )
      goto LABEL_20;
    v8 = (__int64 ****)v6[1];
    if ( *v8 != v6 )
      goto LABEL_20;
    *v8 = (__int64 ***)v7;
    v7[1] = (__int64 *)v8;
    v9 = v18;
    if ( *v18 != (__int64 *)&v17 )
      goto LABEL_20;
    v6[1] = v18;
    *v6 = &v17;
    *v9 = v6;
    v18 = (__int64 **)v6;
    v5 = sub_1C002B2EC(a1, v6, v2);
    if ( v5 < 0 )
      break;
    v5 = sub_1C002B178(v6 + 2, v2);
  }
  while ( v5 >= 0 );
LABEL_15:
  while ( 1 )
  {
    v13 = v17;
    if ( v17 == (__int64 *)&v17 )
      return (unsigned int)v5;
    if ( (__int64 **)v17[1] != &v17 )
      goto LABEL_20;
    v14 = (__int64 *)*v17;
    if ( *(__int64 **)(*v17 + 8) != v17 )
      goto LABEL_20;
    v17 = (__int64 *)*v17;
    v14[1] = (__int64)&v17;
    v15 = (__int64 **)a1[1];
    if ( *v15 != (__int64 *)a1 )
      goto LABEL_20;
    *v13 = (__int64)a1;
    v13[1] = (__int64)v15;
    *v15 = v13;
    a1[1] = (__int64 ***)v13;
  }
}
