/*
 * XREFs of FsLibInsertElementGenericTableAvl @ 0x1C0015F00
 * Callers:
 *     NtfsInsertPrefix @ 0x1C00F1444 (NtfsInsertPrefix.c)
 * Callees:
 *     RebalanceNode @ 0x1C0015D10 (RebalanceNode.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

__int64 *__fastcall FsLibInsertElementGenericTableAvl(__int64 a1, __int64 a2, __int64 *a3, bool *a4)
{
  __int64 i; // rbx
  int v8; // eax
  int v9; // ebp
  __int64 *v10; // rdx
  __int64 j; // rcx
  char v12; // al
  bool v13; // zf
  char v14; // cl

  if ( *(_DWORD *)(a1 + 32) )
  {
    for ( i = *(_QWORD *)(a1 + 16); ; i = *(_QWORD *)(i + 16) )
    {
      while ( 1 )
      {
        v8 = ((__int64 (__fastcall *)(__int64, __int64 *, __int64))NtfsLcbTableTypeCaseSensitive)(a1, a3, i);
        if ( v8 )
          break;
        if ( !*(_QWORD *)(i + 8) )
        {
          v9 = 2;
          goto LABEL_10;
        }
        i = *(_QWORD *)(i + 8);
      }
      if ( v8 != 1 )
        break;
      if ( !*(_QWORD *)(i + 16) )
      {
        v9 = 3;
        goto LABEL_10;
      }
    }
    v9 = 1;
    a3 = (__int64 *)i;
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
        *(_QWORD *)(i + 8) = a3;
      else
        *(_QWORD *)(i + 16) = a3;
      *a3 = i;
      *(_BYTE *)(a1 + 24) = -1;
      for ( j = *a3; ; i = j )
      {
        v12 = -1;
        v13 = *(_QWORD *)(j + 8) == (_QWORD)v10;
        v14 = *(_BYTE *)(i + 24);
        if ( !v13 )
          v12 = 1;
        if ( v14 )
          break;
        j = *(_QWORD *)i;
        v10 = (__int64 *)i;
        *(_BYTE *)(i + 24) = v12;
      }
      if ( v14 == v12 )
        RebalanceNode(i);
      else
        *(_BYTE *)(i + 24) = 0;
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
