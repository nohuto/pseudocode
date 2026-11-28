/*
 * XREFs of RebalanceNode @ 0x1C0022D8C
 * Callers:
 *     FsLibInsertElementGenericTableAvl @ 0x1C0022C40 (FsLibInsertElementGenericTableAvl.c)
 * Callees:
 *     PromoteNode @ 0x1C0022E7C (PromoteNode.c)
 */

__int64 __fastcall RebalanceNode(__int64 a1)
{
  char v1; // r10
  __int64 **v3; // r9
  char v4; // al
  __int64 *v5; // rax
  __int64 *v6; // rcx
  __int64 *v7; // rdx
  __int64 result; // rax
  int v9; // ebx
  __int64 *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r9
  char v14; // r10
  __int64 v15; // r11
  char v16; // al
  __int64 *v17; // rdx
  char v18; // r10
  __int64 v19; // r9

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
      v17 = v3[2];
      v5[1] = (__int64)v17;
      if ( v17 )
        *v17 = (__int64)v5;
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
    PromoteNode(v10);
    PromoteNode(v11);
    *(_BYTE *)(v15 + 24) = 0;
    *(_BYTE *)(v13 + 24) = 0;
    v16 = *(_BYTE *)(v12 + 24);
    if ( v16 == v14 )
    {
      *(_BYTE *)(v15 + 24) = -v14;
    }
    else if ( v16 == v9 )
    {
      *(_BYTE *)(v13 + 24) = v14;
    }
    *(_BYTE *)(v12 + 24) = 0;
    return 0LL;
  }
  PromoteNode(v3);
  result = 1LL;
  *(_BYTE *)(v19 + 24) = -v18;
  return result;
}
