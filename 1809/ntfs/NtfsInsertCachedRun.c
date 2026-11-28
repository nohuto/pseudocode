/*
 * XREFs of NtfsInsertCachedRun @ 0x1C01119F8
 * Callers:
 *     NtfsAddCachedRun @ 0x1C0111880 (NtfsAddCachedRun.c)
 * Callees:
 *     NtfsInsertCachedRunInTier @ 0x1C001C658 (NtfsInsertCachedRunInTier.c)
 */

char __fastcall NtfsInsertCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rax
  _QWORD *v6; // r14
  _QWORD *v7; // rdi
  __int64 v8; // r13
  __int64 v9; // r12
  _QWORD *v10; // rbp
  _QWORD *v11; // rbx
  bool v12; // si
  __int64 v13; // r8
  __int64 v14; // r9
  _QWORD *v15; // rax
  __int64 v16; // rcx
  __int64 v17; // r9

  v5 = a1;
  if ( !a4 )
    return 0;
  v6 = (_QWORD *)(a2 + 504);
  v7 = *(_QWORD **)(a2 + 504);
  if ( (_QWORD *)*v6 != v6 )
  {
    v8 = a3 + a4;
    v9 = a3 + a4 - 1;
    do
    {
      v10 = v7 - 1;
      v11 = 0LL;
      while ( 1 )
      {
        v12 = 0;
        v13 = -1LL;
        v14 = 0LL;
        if ( v7 != (_QWORD *)8 )
        {
          if ( v10[4] )
            break;
        }
        v12 = 0;
LABEL_21:
        if ( v13 != -1 )
        {
          if ( !NtfsInsertCachedRunInTier(v5, v7 - 1, v13, v14) )
            return 0;
          v5 = a1;
          if ( v12 )
            continue;
        }
        goto LABEL_24;
      }
      if ( v11 )
        v11 = (_QWORD *)*v11;
      else
        v11 = (_QWORD *)v10[9];
      v15 = v10 + 9;
      while ( v11 != v15 )
      {
        if ( v11[4] )
        {
          v16 = v11[2];
          if ( v8 > v16 )
          {
            v17 = v11[3];
            if ( a3 <= v17 )
            {
              if ( (_QWORD *)*v11 != v15 )
                v12 = v9 > v17;
              v5 = a1;
              v13 = a3;
              if ( a3 < v16 )
                v13 = v11[2];
              if ( v9 <= v17 )
                v17 = v9;
              v14 = v17 - v13 + 1;
              goto LABEL_21;
            }
          }
        }
        v11 = (_QWORD *)*v11;
      }
LABEL_24:
      v7 = (_QWORD *)*v7;
      v5 = a1;
    }
    while ( v7 != v6 );
  }
  return 1;
}
