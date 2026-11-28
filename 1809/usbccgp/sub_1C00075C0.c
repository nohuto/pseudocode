/*
 * XREFs of sub_1C00075C0 @ 0x1C00075C0
 * Callers:
 *     sub_1C0022C10 @ 0x1C0022C10 (sub_1C0022C10.c)
 * Callees:
 *     sub_1C00055E0 @ 0x1C00055E0 (sub_1C00055E0.c)
 *     sub_1C00071A0 @ 0x1C00071A0 (sub_1C00071A0.c)
 *     sub_1C00073A0 @ 0x1C00073A0 (sub_1C00073A0.c)
 *     sub_1C000C650 @ 0x1C000C650 (sub_1C000C650.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 *     sub_1C0011B88 @ 0x1C0011B88 (sub_1C0011B88.c)
 *     sub_1C00124D0 @ 0x1C00124D0 (sub_1C00124D0.c)
 */

__int64 __fastcall sub_1C00075C0(__int64 a1, _QWORD *a2, _DWORD *a3)
{
  unsigned __int8 *v3; // rbx
  char v4; // r10
  char v5; // bp
  int v7; // r15d
  unsigned __int8 *v8; // r9
  unsigned __int8 v9; // r8
  unsigned __int64 v10; // r14
  int v11; // edx
  unsigned __int8 v12; // cl
  unsigned __int8 v13; // bp
  PVOID PoolWithTag; // rax
  int v15; // edx
  int v16; // edx
  unsigned __int8 v17; // r12
  unsigned __int8 v18; // si
  unsigned __int8 v19; // al
  __int16 v20; // cx
  PVOID v21; // r12
  __int64 v22; // rdi
  unsigned __int8 v23; // al
  unsigned __int8 *v24; // r8
  unsigned __int8 v25; // cl
  unsigned int v26; // r9d
  __int64 v27; // rdx
  unsigned __int8 *i; // rax
  unsigned __int8 v29; // cl
  __int64 v30; // rdi
  unsigned __int8 *v32; // [rsp+40h] [rbp-58h]
  __int16 v33; // [rsp+A0h] [rbp+8h]
  PVOID P; // [rsp+B8h] [rbp+20h]

  v3 = *(unsigned __int8 **)(a1 + 56);
  v4 = 0;
  v33 = 0;
  v5 = 0;
  P = 0LL;
  v7 = 0;
  v8 = v3;
  v9 = v3[4];
  v10 = (unsigned __int64)&v3[*((unsigned __int16 *)v3 + 1)];
  v11 = v9;
  if ( (unsigned __int64)v3 < v10 )
  {
    while ( 1 )
    {
      if ( v8[1] == 11 )
      {
        v12 = v8[3];
        if ( v12 > (unsigned __int8)v11 )
        {
          v7 = -1073741668;
          sub_1C00071A0(*(_QWORD *)(a1 + 1368), 2u, 8u, 0x21u, (__int64)&unk_1C00154C8, v12, (unsigned __int8)v11);
          sub_1C000C650(
            a1,
            -1073741668,
            0,
            -1610612729,
            1229014065,
            *(_QWORD *)(a1 + 48),
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL));
          goto LABEL_74;
        }
        ++v5;
        v4 = 1;
        LOBYTE(v11) = v11 - v12;
      }
      if ( *v8 )
      {
        v8 += *v8;
        if ( (unsigned __int64)v8 < v10 )
          continue;
      }
      break;
    }
  }
  v13 = v11 + v5;
  if ( v4 )
  {
    if ( v13 > v9 || !v13 || (unsigned __int8)v11 > v9 )
    {
      v7 = -1073741668;
      LOBYTE(v11) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), v11, 8, 34, (__int64)&unk_1C00154C8);
      sub_1C000C650(
        a1,
        -1073741668,
        0,
        -1610612729,
        1229014066,
        *(_QWORD *)(a1 + 48),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL));
      goto LABEL_74;
    }
    PoolWithTag = ExAllocatePoolWithTag(PoolType, 88LL * v13, 0x43627355u);
    P = PoolWithTag;
    if ( !PoolWithTag )
    {
      v7 = -1073741670;
      LOBYTE(v15) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), v15, 8, 35, (__int64)&unk_1C00154C8);
      sub_1C000C650(a1, -1073741670, 0, -1610612731, 1346978097, 0LL, 0);
      goto LABEL_74;
    }
    sub_1C000D000(PoolWithTag, 0LL, 88LL * v13);
    v17 = 0;
    v18 = 0;
    if ( (unsigned __int64)v3 >= v10 )
    {
LABEL_69:
      if ( v18 != v13 )
      {
        v7 = -1073741668;
        sub_1C00071A0(*(_QWORD *)(a1 + 1368), 2u, 8u, 0x2Cu, (__int64)&unk_1C00154C8, v13, v18);
        sub_1C000C650(
          a1,
          -1073741668,
          0,
          -1610612729,
          1229014073,
          *(_QWORD *)(a1 + 48),
          *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL));
        goto LABEL_74;
      }
LABEL_65:
      v21 = P;
LABEL_66:
      if ( v7 >= 0 )
      {
        *a3 = v13;
        *a2 = v21;
        return (unsigned int)v7;
      }
    }
    else
    {
      do
      {
        v19 = v3[1];
        v32 = v3;
        if ( v19 == 11 )
        {
          if ( !(unsigned __int8)sub_1C00124D0(v3, a1) )
          {
            v7 = -1073741668;
            LOBYTE(v16) = 2;
            sub_1C00055E0(*(_QWORD *)(a1 + 1368), v16, 8, 36, (__int64)&unk_1C00154C8);
            sub_1C000C650(
              a1,
              -1073741668,
              0,
              -1610612729,
              1229014067,
              *(_QWORD *)(a1 + 48),
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL));
            goto LABEL_74;
          }
          if ( v18 >= v13 )
          {
            v7 = -1073741668;
            LOBYTE(v16) = 2;
            sub_1C00055E0(*(_QWORD *)(a1 + 1368), v16, 8, 37, (__int64)&unk_1C00154C8);
            sub_1C000C650(
              a1,
              -1073741668,
              0,
              -1610612729,
              1229014068,
              *(_QWORD *)(a1 + 48),
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL));
            goto LABEL_74;
          }
          if ( v17 )
          {
            v7 = -1073741668;
            LOBYTE(v16) = 2;
            sub_1C00055E0(*(_QWORD *)(a1 + 1368), v16, 8, 38, (__int64)&unk_1C00154C8);
            sub_1C000C650(
              a1,
              -1073741668,
              0,
              -1610612729,
              1229014069,
              *(_QWORD *)(a1 + 48),
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL));
            goto LABEL_74;
          }
          if ( *(_BYTE *)(a1 + 1364) && v3[4] == 1 && !v3[6] )
          {
            v20 = v3[2];
            --v13;
            v17 = v3[3];
            v19 = v3[1];
            v33 = v20;
          }
          else
          {
            v21 = P;
            v22 = (__int64)P + 88 * v18;
            v7 = sub_1C00073A0(a1, v22, v3[2], v3[3]);
            if ( v7 < 0 )
            {
              LOBYTE(v16) = 2;
              sub_1C00055E0(*(_QWORD *)(a1 + 1368), v16, 8, 39, (__int64)&unk_1C00154C8);
              sub_1C000C650(a1, v7, 0, -1610612731, 1346978098, 0LL, 0);
              goto LABEL_66;
            }
            *(_QWORD *)(v22 + 16) = v3;
            *(_BYTE *)(v22 + 4) = ++v18;
            v20 = v3[2];
            v17 = v3[3];
            v19 = v3[1];
            v33 = v20;
          }
        }
        else
        {
          v20 = v33;
        }
        if ( v19 == 4 )
        {
          v23 = v3[3];
          v24 = v3;
          if ( v17 )
          {
            if ( !v23 )
            {
              if ( v3[2] != v20 )
              {
                LOBYTE(v16) = 2;
                sub_1C00055E0(*(_QWORD *)(a1 + 1368), v16, 8, 40, (__int64)&unk_1C00154C8);
                sub_1C000C650(
                  a1,
                  v7,
                  0,
                  -1610612729,
                  1229014070,
                  *(_QWORD *)(a1 + 48),
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL));
                v7 = -1073741668;
                goto LABEL_74;
              }
              v33 = v20 + 1;
              --v17;
            }
          }
          else if ( !v23 )
          {
            v25 = v3[5];
            if ( v25 == 13 || *(_BYTE *)(a1 + 1364) && v25 == 1 && !v3[7] )
            {
              --v13;
            }
            else
            {
              v26 = 1;
              if ( v18 >= v13 )
              {
                v7 = -1073741668;
                LOBYTE(v16) = 2;
                sub_1C00055E0(*(_QWORD *)(a1 + 1368), v16, 8, 41, (__int64)&unk_1C00154C8);
                sub_1C000C650(
                  a1,
                  -1073741668,
                  0,
                  -1610612729,
                  1229014071,
                  *(_QWORD *)(a1 + 48),
                  *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL));
                goto LABEL_74;
              }
              if ( v25 == 1 && v3[6] == 1 && !v3[7] )
              {
                v27 = *v3;
                for ( i = &v3[v27]; (unsigned __int64)(i + 2) < v10; i += *i )
                {
                  v29 = i[1];
                  if ( v29 == 11 || v29 == 4 && (unsigned __int64)(i + 9) < v10 && !i[3] )
                    break;
                }
                if ( (unsigned __int64)(i + 9) < v10 && i[1] == 4 && i[5] == 1 && i[6] == 3 && !i[7] && !i[3] )
                {
                  --v13;
                  v26 = 2;
                  v3 = &i[*i - v27];
                }
              }
              v30 = (__int64)P + 88 * v18;
              v7 = sub_1C00073A0(a1, v30, v24[2], v26);
              if ( v7 < 0 )
              {
                LOBYTE(v16) = 2;
                sub_1C00055E0(*(_QWORD *)(a1 + 1368), v16, 8, 42, (__int64)&unk_1C00154C8);
                sub_1C000C650(a1, v7, 0, -1610612731, 1346978099, 0LL, 0);
                goto LABEL_65;
              }
              *(_BYTE *)(v30 + 4) = ++v18;
            }
          }
        }
        if ( !*v32 )
          break;
        v3 += *v32;
      }
      while ( (unsigned __int64)v3 < v10 );
      if ( !v17 )
        goto LABEL_69;
      v7 = -1073741668;
      LOBYTE(v16) = 2;
      sub_1C00055E0(*(_QWORD *)(a1 + 1368), v16, 8, 43, (__int64)&unk_1C00154C8);
      sub_1C000C650(
        a1,
        -1073741668,
        0,
        -1610612729,
        1229014072,
        *(_QWORD *)(a1 + 48),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 48) + 2LL));
    }
  }
LABEL_74:
  *a2 = 0LL;
  *a3 = 0;
  if ( P )
    sub_1C0011B88(P);
  return (unsigned int)v7;
}
