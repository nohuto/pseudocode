/*
 * XREFs of FsLibRemoveElementGenericTableAvlEx @ 0x1C00196E0
 * Callers:
 *     NtfsRemovePrefix @ 0x1C00FA7E4 (NtfsRemovePrefix.c)
 * Callees:
 *     RebalanceNode @ 0x1C0015D10 (RebalanceNode.c)
 */

__int64 __fastcall FsLibRemoveElementGenericTableAvlEx(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rax
  unsigned __int8 **v6; // rbx
  unsigned __int8 *v7; // rax
  char v8; // dl
  unsigned __int8 *v9; // rcx
  unsigned __int8 **v10; // r8
  unsigned __int8 *v11; // rcx
  unsigned __int8 *v12; // rcx
  unsigned __int8 *v13; // rdi
  __int64 result; // rax
  bool v15; // zf
  unsigned __int8 **j; // rax
  unsigned __int8 *v17; // rcx
  unsigned __int8 ***v18; // rax
  unsigned __int8 **i; // rax

  v3 = *(_QWORD *)(a3 + 8);
  if ( v3 && (v6 = *(unsigned __int8 ***)(a3 + 16)) != 0LL )
  {
    if ( *(char *)(a3 + 24) < 0 )
    {
      v6 = *(unsigned __int8 ***)(a3 + 8);
      for ( i = *(unsigned __int8 ***)(v3 + 16); i; i = (unsigned __int8 **)i[2] )
        v6 = i;
    }
    else
    {
      for ( j = (unsigned __int8 **)v6[1]; j; j = (unsigned __int8 **)j[1] )
        v6 = j;
    }
  }
  else
  {
    v6 = (unsigned __int8 **)a3;
  }
  v7 = *v6;
  v8 = -1;
  v9 = v6[1];
  v10 = (unsigned __int8 **)*((_QWORD *)*v6 + 1);
  if ( v9 )
  {
    if ( v10 == v6 )
    {
      *((_QWORD *)v7 + 1) = v9;
      *(_QWORD *)v6[1] = *v6;
      goto LABEL_7;
    }
    *((_QWORD *)v7 + 2) = v9;
    v8 = 1;
    v12 = v6[1];
  }
  else
  {
    v11 = v6[2];
    if ( v10 == v6 )
    {
      *((_QWORD *)v7 + 1) = v11;
    }
    else
    {
      *((_QWORD *)v7 + 2) = v11;
      v8 = 1;
    }
    v12 = v6[2];
    if ( !v12 )
      goto LABEL_7;
  }
  *(_QWORD *)v12 = *v6;
LABEL_7:
  *(_BYTE *)(a1 + 24) = 0;
  v13 = *v6;
  while ( 1 )
  {
    result = v13[24];
    if ( (_BYTE)result == v8 )
    {
      v13[24] = 0;
      goto LABEL_14;
    }
    if ( !(_BYTE)result )
      break;
    result = RebalanceNode((__int64)v13);
    if ( (_DWORD)result )
      goto LABEL_11;
    v13 = *(unsigned __int8 **)v13;
LABEL_14:
    v8 = 1;
    v15 = *(_QWORD *)(*(_QWORD *)v13 + 16LL) == (_QWORD)v13;
    v13 = *(unsigned __int8 **)v13;
    if ( !v15 )
      v8 = -1;
  }
  v13[24] = -v8;
LABEL_11:
  if ( (unsigned __int8 **)a3 != v6 )
  {
    *(_OWORD *)v6 = *(_OWORD *)a3;
    *((_OWORD *)v6 + 1) = *(_OWORD *)(a3 + 16);
    v17 = *v6;
    if ( *(_QWORD *)(*(_QWORD *)a3 + 8LL) == a3 )
      *((_QWORD *)v17 + 1) = v6;
    else
      *((_QWORD *)v17 + 2) = v6;
    v18 = (unsigned __int8 ***)v6[1];
    if ( v18 )
      *v18 = v6;
    result = (__int64)v6[2];
    if ( result )
      *(_QWORD *)result = v6;
  }
  --*(_DWORD *)(a1 + 32);
  return result;
}
