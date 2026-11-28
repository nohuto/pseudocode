/*
 * XREFs of DeleteNodeFromTree @ 0x1C0014BF8
 * Callers:
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C0014BD8 (FsLibRemoveElementGenericTableAvlEx.c)
 * Callees:
 *     PromoteNode @ 0x1C0022E7C (PromoteNode.c)
 */

_QWORD *__fastcall DeleteNodeFromTree(__int64 a1, __int64 a2)
{
  _QWORD *v2; // rax
  _QWORD *v5; // r9
  _QWORD *result; // rax
  char v7; // dl
  __int64 v8; // rcx
  _QWORD *v9; // r8
  __int64 v10; // rcx
  _QWORD *v11; // rcx
  __int64 *v12; // r11
  char v13; // r10
  bool v14; // zf
  __int64 v15; // rbx
  char v16; // al
  int v17; // esi
  char v18; // r10
  _QWORD *i; // rax
  __int64 *v20; // rcx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  char v25; // r10
  __int64 **v26; // r11
  char v27; // al

  v2 = *(_QWORD **)(a2 + 8);
  if ( v2 && (v5 = *(_QWORD **)(a2 + 16)) != 0LL )
  {
    if ( *(char *)(a2 + 24) < 0 )
    {
      do
      {
        v5 = v2;
        v2 = (_QWORD *)v2[2];
      }
      while ( v2 );
    }
    else
    {
      for ( i = (_QWORD *)v5[1]; i; i = (_QWORD *)i[1] )
        v5 = i;
    }
  }
  else
  {
    v5 = (_QWORD *)a2;
  }
  result = (_QWORD *)*v5;
  v7 = -1;
  v8 = v5[1];
  v9 = *(_QWORD **)(*v5 + 8LL);
  if ( v8 )
  {
    if ( v9 == v5 )
    {
      result[1] = v8;
    }
    else
    {
      result[2] = v8;
      v7 = 1;
    }
    v11 = (_QWORD *)v5[1];
  }
  else
  {
    v10 = v5[2];
    if ( v9 == v5 )
    {
      result[1] = v10;
    }
    else
    {
      result[2] = v10;
      v7 = 1;
    }
    v11 = (_QWORD *)v5[2];
    if ( !v11 )
      goto LABEL_7;
  }
  result = (_QWORD *)*v5;
  *v11 = *v5;
LABEL_7:
  *(_BYTE *)(a1 + 24) = 0;
  v12 = (__int64 *)*v5;
  while ( 1 )
  {
    v13 = *((_BYTE *)v12 + 24);
    if ( v13 != v7 )
      break;
    *((_BYTE *)v12 + 24) = 0;
LABEL_14:
    result = (_QWORD *)*v12;
    v7 = 1;
    v14 = *(_QWORD *)(*v12 + 16) == (_QWORD)v12;
    v12 = (__int64 *)*v12;
    if ( !v14 )
      v7 = -1;
  }
  if ( !v13 )
  {
    *((_BYTE *)v12 + 24) = -v7;
    goto LABEL_11;
  }
  if ( v13 == 1 )
    v15 = v12[2];
  else
    v15 = v12[1];
  v16 = *(_BYTE *)(v15 + 24);
  if ( v16 == v13 )
  {
    PromoteNode(v15);
    *(_BYTE *)(v15 + 24) = 0;
    *((_BYTE *)v26 + 24) = 0;
LABEL_46:
    v12 = *v26;
    goto LABEL_14;
  }
  v17 = -v13;
  if ( v16 == v17 )
  {
    if ( v13 == 1 )
      v22 = *(_QWORD *)(v15 + 8);
    else
      v22 = *(_QWORD *)(v15 + 16);
    PromoteNode(v22);
    PromoteNode(v23);
    *((_BYTE *)v26 + 24) = 0;
    *(_BYTE *)(v15 + 24) = 0;
    v27 = *(_BYTE *)(v24 + 24);
    if ( v27 == v25 )
    {
      *((_BYTE *)v26 + 24) = -v25;
    }
    else if ( v27 == v17 )
    {
      *(_BYTE *)(v15 + 24) = v25;
    }
    *(_BYTE *)(v24 + 24) = 0;
    goto LABEL_46;
  }
  result = (_QWORD *)PromoteNode(v15);
  *(_BYTE *)(v15 + 24) = -v18;
LABEL_11:
  if ( (_QWORD *)a2 != v5 )
  {
    *(_OWORD *)v5 = *(_OWORD *)a2;
    *((_OWORD *)v5 + 1) = *(_OWORD *)(a2 + 16);
    v20 = (__int64 *)*v5;
    if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) == a2 )
      v20[1] = (__int64)v5;
    else
      v20[2] = (__int64)v5;
    v21 = (_QWORD *)v5[1];
    if ( v21 )
      *v21 = v5;
    result = (_QWORD *)v5[2];
    if ( result )
      *result = v5;
  }
  return result;
}
