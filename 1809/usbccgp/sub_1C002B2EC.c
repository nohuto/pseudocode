/*
 * XREFs of sub_1C002B2EC @ 0x1C002B2EC
 * Callers:
 *     sub_1C002B178 @ 0x1C002B178 (sub_1C002B178.c)
 * Callees:
 *     sub_1C00066F0 @ 0x1C00066F0 (sub_1C00066F0.c)
 *     sub_1C002AAA8 @ 0x1C002AAA8 (sub_1C002AAA8.c)
 *     sub_1C002B014 @ 0x1C002B014 (sub_1C002B014.c)
 *     sub_1C002B534 @ 0x1C002B534 (sub_1C002B534.c)
 */

__int64 __fastcall sub_1C002B2EC(_QWORD *a1, __int64 a2, char a3)
{
  _BYTE *v3; // rbp
  int v5; // r10d
  char v8; // r15
  char v9; // si
  unsigned __int8 v10; // bp
  _QWORD *v11; // rdi
  _QWORD *v12; // rdx
  unsigned __int8 *v13; // rax
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  __int16 v16; // di
  __int64 v17; // rdx
  _QWORD *v18; // rax
  _QWORD *v19; // rcx
  __int64 v20; // rax
  _QWORD *v21; // rdx
  _QWORD *v22; // rdx
  __int64 v24; // [rsp+28h] [rbp-20h]
  char v25; // [rsp+58h] [rbp+10h] BYREF

  v3 = *(_BYTE **)(a2 + 32);
  v5 = 0;
  v8 = v3[5];
  v9 = v3[6];
  if ( v8 == 1 )
    goto LABEL_4;
  if ( v3[5] != 2 )
  {
    if ( v3[5] != 14 )
    {
LABEL_35:
      *(_DWORD *)(a2 + 44) = 1;
      return (unsigned int)v5;
    }
LABEL_4:
    v10 = v3[2];
    v11 = (_QWORD *)*a1;
    while ( v11 != a1 )
    {
      v12 = v11;
      v11 = (_QWORD *)*v11;
      v13 = (unsigned __int8 *)v12[4];
      if ( v13[5] != v8 || v13[6] == v9 )
        break;
      if ( v13[2] == v10 + 1 )
      {
        if ( (_QWORD *)v11[1] != v12 )
          goto LABEL_34;
        v14 = (_QWORD *)v12[1];
        if ( (_QWORD *)*v14 != v12 )
          goto LABEL_34;
        *v14 = v11;
        v11[1] = v14;
        v15 = *(_QWORD **)(a2 + 24);
        if ( *v15 != a2 + 16 )
          goto LABEL_34;
        *v12 = a2 + 16;
        ++v10;
        v12[1] = v15;
        *v15 = v12;
        *(_QWORD *)(a2 + 24) = v12;
      }
      else
      {
        LODWORD(v24) = v10;
        LOBYTE(v12) = 2;
        sub_1C00066F0(qword_1C001A1B8, (_DWORD)v12, 8, 18, (__int64)&unk_1C0015E98, v24);
        v5 = -1073741811;
      }
      if ( v5 < 0 )
        return (unsigned int)v5;
    }
    goto LABEL_35;
  }
  if ( v9 == 11 && (a3 & 1) != 0 )
  {
    v16 = *(_WORD *)(a2 + 40);
    while ( 1 )
    {
      v5 = sub_1C002B534(a1, a2);
      if ( v5 < 0 )
        break;
      v18 = sub_1C002B014(a1, v17, 11);
      v19 = v18;
      if ( !v18 )
        break;
      v20 = *v18;
      if ( *(_QWORD **)(v20 + 8) != v19
        || (v21 = (_QWORD *)v19[1], (_QWORD *)*v21 != v19)
        || (*v21 = v20, *(_QWORD *)(v20 + 8) = v21, v22 = *(_QWORD **)(a2 + 24), *v22 != a2 + 16) )
      {
LABEL_34:
        __fastfail(3u);
      }
      *v19 = a2 + 16;
      v19[1] = v22;
      *v22 = v19;
      *(_QWORD *)(a2 + 24) = v19;
      *(_QWORD *)(a2 + 32) = v19[4];
      *(_WORD *)(a2 + 40) = *((_WORD *)v19 + 20);
    }
    *(_QWORD *)(a2 + 32) = v3;
    *(_WORD *)(a2 + 40) = v16;
    if ( v5 >= 0 )
      *(_DWORD *)(a2 + 44) = 4;
  }
  else
  {
    v5 = sub_1C002B534(a1, a2);
    if ( v5 >= 0 )
    {
      if ( v9 == 2 )
      {
        v25 = 0;
        v5 = sub_1C002AAA8(a2, &v25);
        if ( v5 >= 0 )
          *(_DWORD *)(a2 + 44) = (v25 != 0) + 2;
      }
      else if ( v9 == 8 )
      {
        *(_DWORD *)(a2 + 44) = a3 & 2;
      }
      else
      {
        *(_DWORD *)(a2 + 44) = 2;
      }
    }
  }
  return (unsigned int)v5;
}
