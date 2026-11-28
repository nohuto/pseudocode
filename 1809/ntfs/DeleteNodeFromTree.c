/*
 * XREFs of DeleteNodeFromTree @ 0x1C0014F20
 * Callers:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C0014F00 (FsLibRemoveElementGenericTableAvlEx.c)
 * Callees:
 *     PromoteNode @ 0x1C0014554 (PromoteNode.c)
 */

__int64 *__fastcall DeleteNodeFromTree(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  __int64 **v5; // r9
  __int64 *result; // rax
  char v7; // dl
  __int64 v8; // rcx
  __int64 **v9; // r8
  __int64 v10; // rcx
  __int64 *v11; // rcx
  __int64 *v12; // r11
  char v13; // r10
  bool v14; // zf
  _QWORD **v15; // rdi
  char v16; // al
  int v17; // esi
  _QWORD *v18; // rcx
  __int64 **v19; // rdx
  __int64 **j; // rax
  __int64 *v21; // rcx
  __int64 ***v22; // rax
  __int64 **v23; // rcx
  __int64 **v24; // rcx
  __int64 v25; // rcx
  char v26; // r10
  __int64 v27; // r11
  char v28; // al
  __int64 **i; // rax
  __int64 v30; // r11
  __int64 **v31; // rdx

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 && (v5 = *(__int64 ***)(a2 + 16)) != 0LL )
  {
    if ( *(char *)(a2 + 24) < 0 )
    {
      v5 = *(__int64 ***)(a2 + 8);
      for ( i = *(__int64 ***)(v2 + 16); i; i = (__int64 **)i[2] )
        v5 = i;
    }
    else
    {
      for ( j = (__int64 **)v5[1]; j; j = (__int64 **)j[1] )
        v5 = j;
    }
  }
  else
  {
    v5 = (__int64 **)a2;
  }
  result = *v5;
  v7 = -1;
  v8 = (__int64)v5[1];
  v9 = (__int64 **)(*v5)[1];
  if ( v8 )
  {
    if ( v9 == v5 )
    {
      result[1] = v8;
      result = *v5;
      *v5[1] = (__int64)*v5;
      goto LABEL_7;
    }
    result[2] = v8;
    v7 = 1;
    v11 = v5[1];
  }
  else
  {
    v10 = (__int64)v5[2];
    if ( v9 == v5 )
    {
      result[1] = v10;
    }
    else
    {
      result[2] = v10;
      v7 = 1;
    }
    v11 = v5[2];
    if ( !v11 )
      goto LABEL_7;
  }
  result = *v5;
  *v11 = (__int64)*v5;
LABEL_7:
  *(_BYTE *)(a1 + 24) = 0;
  v12 = *v5;
  while ( 1 )
  {
    v13 = *((_BYTE *)v12 + 24);
    if ( v13 == v7 )
    {
      *((_BYTE *)v12 + 24) = 0;
      goto LABEL_14;
    }
    if ( !v13 )
    {
      *((_BYTE *)v12 + 24) = -v7;
      goto LABEL_11;
    }
    if ( v13 == 1 )
      v15 = (_QWORD **)v12[2];
    else
      v15 = (_QWORD **)v12[1];
    v16 = *((_BYTE *)v15 + 24);
    if ( v16 == v13 )
    {
      PromoteNode(v15);
      *((_BYTE *)v15 + 24) = 0;
      *(_BYTE *)(v30 + 24) = 0;
      v12 = *(__int64 **)v30;
      goto LABEL_14;
    }
    v17 = -v13;
    if ( v16 != v17 )
      break;
    if ( v13 == 1 )
      v23 = (__int64 **)v15[1];
    else
      v23 = (__int64 **)v15[2];
    PromoteNode(v23);
    PromoteNode(v24);
    *(_BYTE *)(v27 + 24) = 0;
    *((_BYTE *)v15 + 24) = 0;
    v28 = *(_BYTE *)(v25 + 24);
    if ( v28 == v26 )
    {
      *(_BYTE *)(v27 + 24) = -v26;
      *(_BYTE *)(v25 + 24) = 0;
      v12 = *(__int64 **)v27;
    }
    else
    {
      if ( v28 == v17 )
        *((_BYTE *)v15 + 24) = v26;
      *(_BYTE *)(v25 + 24) = 0;
      v12 = *(__int64 **)v27;
    }
LABEL_14:
    result = (__int64 *)*v12;
    v7 = 1;
    v14 = *(_QWORD *)(*v12 + 16) == (_QWORD)v12;
    v12 = (__int64 *)*v12;
    if ( !v14 )
      v7 = -1;
  }
  result = *v15;
  v18 = (_QWORD *)**v15;
  if ( (_QWORD **)(*v15)[1] == v15 )
  {
    v31 = (__int64 **)v15[2];
    result[1] = (__int64)v31;
    if ( v31 )
      *v31 = result;
    v15[2] = result;
  }
  else
  {
    v19 = (__int64 **)v15[1];
    result[2] = (__int64)v19;
    if ( v19 )
      *v19 = result;
    v15[1] = result;
  }
  *result = (__int64)v15;
  if ( (__int64 *)v18[1] == result )
    v18[1] = v15;
  else
    v18[2] = v15;
  *v15 = v18;
  *((_BYTE *)v15 + 24) = -v13;
LABEL_11:
  if ( (__int64 **)a2 != v5 )
  {
    *(_OWORD *)v5 = *(_OWORD *)a2;
    *((_OWORD *)v5 + 1) = *(_OWORD *)(a2 + 16);
    v21 = *v5;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
      v21[1] = (__int64)v5;
    else
      v21[2] = (__int64)v5;
    v22 = (__int64 ***)v5[1];
    if ( v22 )
      *v22 = v5;
    result = v5[2];
    if ( result )
      *result = (__int64)v5;
  }
  return result;
}
