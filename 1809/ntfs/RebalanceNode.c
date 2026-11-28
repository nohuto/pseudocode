/*
 * XREFs of RebalanceNode @ 0x1C001CCA8
 * Callers:
 *     FsLibInsertElementGenericTableAvl @ 0x1C001CB70 (FsLibInsertElementGenericTableAvl.c)
 * Callees:
 *     PromoteNode @ 0x1C0014554 (PromoteNode.c)
 */

__int64 __fastcall RebalanceNode(__int64 a1)
{
  char v1; // r10
  __int64 **v3; // r9
  char v4; // al
  __int64 *v5; // rax
  __int64 *v6; // rcx
  __int64 *v7; // r8
  __int64 result; // rax
  int v9; // ebx
  __int64 *v10; // r8
  __int64 *v11; // rcx
  __int64 **v12; // rax
  __int64 **v13; // r11
  __int64 v14; // rcx
  __int64 *v15; // r11
  char v16; // al
  char v17; // dl
  __int64 *v18; // r8
  __int64 **v19; // r11
  __int64 *v20; // r11
  char v21; // r10
  __int64 v22; // r9

  v1 = *(_BYTE *)(a1 + 24);
  if ( v1 == 1 )
    v3 = *(__int64 ***)(a1 + 16);
  else
    v3 = *(__int64 ***)(a1 + 8);
  v4 = *((_BYTE *)v3 + 24);
  if ( v4 == v1 )
  {
    v5 = *v3;
    v6 = (__int64 *)**v3;
    if ( (__int64 **)(*v3)[1] == v3 )
    {
      v18 = v3[2];
      v5[1] = (__int64)v18;
      if ( v18 )
        *v18 = (__int64)v5;
      v3[2] = v5;
    }
    else
    {
      v7 = v3[1];
      v5[2] = (__int64)v7;
      if ( v7 )
        *v7 = (__int64)v5;
      v3[1] = v5;
    }
    *v5 = (__int64)v3;
    if ( (__int64 *)v6[1] == v5 )
      v6[1] = (__int64)v3;
    else
      v6[2] = (__int64)v3;
    *v3 = v6;
    *((_BYTE *)v3 + 24) = 0;
    *(_BYTE *)(a1 + 24) = 0;
    return 0LL;
  }
  v9 = -v1;
  if ( v4 == v9 )
  {
    if ( v1 == 1 )
      v10 = v3[1];
    else
      v10 = v3[2];
    v11 = (__int64 *)*v10;
    v12 = *(__int64 ***)*v10;
    if ( *(__int64 **)(*v10 + 8) == v10 )
    {
      v19 = (__int64 **)v10[2];
      v11[1] = (__int64)v19;
      if ( v19 )
        *v19 = v11;
      v10[2] = (__int64)v11;
    }
    else
    {
      v13 = (__int64 **)v10[1];
      v11[2] = (__int64)v13;
      if ( v13 )
        *v13 = v11;
      v10[1] = (__int64)v11;
    }
    *v11 = (__int64)v10;
    if ( v12[1] == v11 )
      v12[1] = v10;
    else
      v12[2] = v10;
    *v10 = (__int64)v12;
    v14 = (__int64)*v12;
    if ( v12[1] == v10 )
    {
      v15 = (__int64 *)v10[2];
      v12[1] = v15;
      if ( v15 )
        *v15 = (__int64)v12;
      v10[2] = (__int64)v12;
    }
    else
    {
      v20 = (__int64 *)v10[1];
      v12[2] = v20;
      if ( v20 )
        *v20 = (__int64)v12;
      v10[1] = (__int64)v12;
    }
    *v12 = v10;
    if ( *(__int64 ***)(v14 + 8) == v12 )
      *(_QWORD *)(v14 + 8) = v10;
    else
      *(_QWORD *)(v14 + 16) = v10;
    *v10 = v14;
    *(_BYTE *)(a1 + 24) = 0;
    *((_BYTE *)v3 + 24) = 0;
    v16 = *((_BYTE *)v10 + 24);
    if ( v16 == v1 )
    {
      *(_BYTE *)(a1 + 24) = -v1;
    }
    else
    {
      v17 = *((_BYTE *)v3 + 24);
      if ( v16 == v9 )
        v17 = v1;
      *((_BYTE *)v3 + 24) = v17;
    }
    *((_BYTE *)v10 + 24) = 0;
    return 0LL;
  }
  PromoteNode(v3);
  result = 1LL;
  *(_BYTE *)(v22 + 24) = -v21;
  return result;
}
