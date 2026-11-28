/*
 * XREFs of FsLibInsertElementGenericTableAvl @ 0x1C001CB70
 * Callers:
 *     NtfsInsertPrefix @ 0x1C0116F80 (NtfsInsertPrefix.c)
 * Callees:
 *     RebalanceNode @ 0x1C001CCA8 (RebalanceNode.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

__int64 **__fastcall FsLibInsertElementGenericTableAvl(__int64 a1, __int64 **a2, __int64 **a3, bool *a4)
{
  __int64 **i; // rbx
  int v8; // eax
  int v9; // ebp
  __int64 **v10; // rdx
  __int64 *j; // rcx
  bool v12; // zf
  char v13; // al
  char v14; // cl

  if ( *(_DWORD *)(a1 + 32) )
  {
    for ( i = *(__int64 ***)(a1 + 16); ; i = (__int64 **)i[2] )
    {
      while ( 1 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, __int64 **, __int64 **))NtfsLcbTableTypeCaseSensitive)(a1, a3, i);
        if ( v8 )
          break;
        if ( !i[1] )
        {
          v9 = 2;
          goto LABEL_10;
        }
        i = (__int64 **)i[1];
      }
      if ( v8 != 1 )
        break;
      if ( !i[2] )
      {
        v9 = 3;
        goto LABEL_10;
      }
    }
    v9 = 1;
    a3 = i;
  }
  else
  {
    i = a2;
    v9 = 0;
LABEL_10:
    ++*(_DWORD *)(a1 + 32);
    memset(a3, 0, 0x20uLL);
    if ( v9 )
    {
      v10 = a3;
      if ( v9 == 2 )
        i[1] = (__int64 *)a3;
      else
        i[2] = (__int64 *)a3;
      *a3 = (__int64 *)i;
      *(_BYTE *)(a1 + 24) = -1;
      for ( j = *a3; ; i = (__int64 **)j )
      {
        v12 = j[1] == (_QWORD)v10;
        v13 = -1;
        v14 = *((_BYTE *)i + 24);
        if ( !v12 )
          v13 = 1;
        if ( v14 )
          break;
        j = *i;
        v10 = i;
        *((_BYTE *)i + 24) = v13;
      }
      if ( v14 == v13 )
        RebalanceNode(i, v10, 1LL);
      else
        *((_BYTE *)i + 24) = 0;
    }
    else
    {
      *(_QWORD *)(a1 + 16) = a3;
      *a3 = (__int64 *)a1;
    }
  }
  if ( a4 )
    *a4 = v9 != 1;
  return a3;
}
