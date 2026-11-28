/*
 * XREFs of FsLibInsertElementGenericTableAvl @ 0x1C00218D0
 * Callers:
 *     NtfsInsertPrefix @ 0x1C0138B2C (NtfsInsertPrefix.c)
 * Callees:
 *     RebalanceNode @ 0x1C0021A1C (RebalanceNode.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall FsLibInsertElementGenericTableAvl(__int64 a1, __int64 *a2, _QWORD *a3, bool *a4)
{
  __int64 *i; // rbx
  int v8; // eax
  int v9; // ebp
  _QWORD *v10; // rdx
  __int64 *j; // rcx
  bool v12; // zf
  char v13; // al
  char v14; // cl

  if ( *(_DWORD *)(a1 + 32) )
  {
    for ( i = *(__int64 **)(a1 + 16); ; i = (__int64 *)i[2] )
    {
      while ( 1 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, _QWORD *, __int64 *))NtfsLcbTableTypeCaseSensitive)(a1, a3, i);
        if ( v8 )
          break;
        if ( !i[1] )
        {
          v9 = 2;
          goto LABEL_10;
        }
        i = (__int64 *)i[1];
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
    a3[1] = 0LL;
    a3[2] = 0LL;
    a3[3] = 0LL;
    if ( v9 )
    {
      v10 = a3;
      if ( v9 == 2 )
        i[1] = (__int64)a3;
      else
        i[2] = (__int64)a3;
      *a3 = i;
      *(_BYTE *)(a1 + 24) = -1;
      for ( j = (__int64 *)*a3; ; i = j )
      {
        v12 = j[1] == (_QWORD)v10;
        v13 = -1;
        v14 = *((_BYTE *)i + 24);
        if ( !v12 )
          v13 = 1;
        if ( v14 )
          break;
        j = (__int64 *)*i;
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
      *a3 = a1;
    }
  }
  if ( a4 )
    *a4 = v9 != 1;
  return a3;
}
