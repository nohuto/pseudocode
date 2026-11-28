/*
 * XREFs of RebalanceNode @ 0x1C0015D10
 * Callers:
 *     FsLibInsertElementGenericTableAvl @ 0x1C0015F00 (FsLibInsertElementGenericTableAvl.c)
 *     FsLibRemoveElementGenericTableAvlEx @ 0x1C00196E0 (FsLibRemoveElementGenericTableAvlEx.c)
 * Callees:
 *     PromoteNode @ 0x1C0015CBC (PromoteNode.c)
 */

__int64 __fastcall RebalanceNode(__int64 a1)
{
  char v1; // r10
  __int64 **v3; // r9
  char v4; // al
  int v5; // ebx
  __int64 *v6; // r8
  __int64 *v7; // rcx
  __int64 **v8; // rax
  __int64 **v9; // r11
  __int64 v10; // rcx
  __int64 *v11; // r11
  char v12; // al
  char v13; // dl
  __int64 *v14; // rax
  __int64 *v15; // rcx
  __int64 *v16; // r8
  __int64 result; // rax
  char v18; // r10
  __int64 v19; // r9
  __int64 **v20; // r11
  __int64 *v21; // r11
  __int64 *v22; // r8

  v1 = *(_BYTE *)(a1 + 24);
  if ( v1 == 1 )
    v3 = *(__int64 ***)(a1 + 16);
  else
    v3 = *(__int64 ***)(a1 + 8);
  v4 = *((_BYTE *)v3 + 24);
  if ( v4 == v1 )
  {
    v14 = *v3;
    v15 = (__int64 *)**v3;
    if ( (__int64 **)(*v3)[1] == v3 )
    {
      v22 = v3[2];
      v14[1] = (__int64)v22;
      if ( v22 )
        *v22 = (__int64)v14;
      v3[2] = v14;
    }
    else
    {
      v16 = v3[1];
      v14[2] = (__int64)v16;
      if ( v16 )
        *v16 = (__int64)v14;
      v3[1] = v14;
    }
    *v14 = (__int64)v3;
    if ( (__int64 *)v15[1] == v14 )
      v15[1] = (__int64)v3;
    else
      v15[2] = (__int64)v3;
    *v3 = v15;
    *((_BYTE *)v3 + 24) = 0;
    *(_BYTE *)(a1 + 24) = 0;
    return 0LL;
  }
  v5 = -v1;
  if ( v4 == v5 )
  {
    if ( v1 == 1 )
      v6 = v3[1];
    else
      v6 = v3[2];
    v7 = (__int64 *)*v6;
    v8 = *(__int64 ***)*v6;
    if ( *(__int64 **)(*v6 + 8) == v6 )
    {
      v20 = (__int64 **)v6[2];
      v7[1] = (__int64)v20;
      if ( v20 )
        *v20 = v7;
      v6[2] = (__int64)v7;
    }
    else
    {
      v9 = (__int64 **)v6[1];
      v7[2] = (__int64)v9;
      if ( v9 )
        *v9 = v7;
      v6[1] = (__int64)v7;
    }
    *v7 = (__int64)v6;
    if ( v8[1] == v7 )
      v8[1] = v6;
    else
      v8[2] = v6;
    *v6 = (__int64)v8;
    v10 = (__int64)*v8;
    if ( v8[1] == v6 )
    {
      v11 = (__int64 *)v6[2];
      v8[1] = v11;
      if ( v11 )
        *v11 = (__int64)v8;
      v6[2] = (__int64)v8;
    }
    else
    {
      v21 = (__int64 *)v6[1];
      v8[2] = v21;
      if ( v21 )
        *v21 = (__int64)v8;
      v6[1] = (__int64)v8;
    }
    *v8 = v6;
    if ( *(__int64 ***)(v10 + 8) == v8 )
      *(_QWORD *)(v10 + 8) = v6;
    else
      *(_QWORD *)(v10 + 16) = v6;
    *v6 = v10;
    *(_BYTE *)(a1 + 24) = 0;
    *((_BYTE *)v3 + 24) = 0;
    v12 = *((_BYTE *)v6 + 24);
    if ( v12 == v1 )
    {
      *(_BYTE *)(a1 + 24) = -v1;
    }
    else
    {
      v13 = *((_BYTE *)v3 + 24);
      if ( v12 == v5 )
        v13 = v1;
      *((_BYTE *)v3 + 24) = v13;
    }
    *((_BYTE *)v6 + 24) = 0;
    return 0LL;
  }
  PromoteNode(v3);
  result = 1LL;
  *(_BYTE *)(v19 + 24) = -v18;
  return result;
}
