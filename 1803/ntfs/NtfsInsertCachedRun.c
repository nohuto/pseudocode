/*
 * XREFs of NtfsInsertCachedRun @ 0x1C00B86EC
 * Callers:
 *     NtfsAddCachedRun @ 0x1C00B8574 (NtfsAddCachedRun.c)
 * Callees:
 *     NtfsInsertCachedRunInTier @ 0x1C0006CE0 (NtfsInsertCachedRunInTier.c)
 */

char __fastcall NtfsInsertCachedRun(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v6; // r14
  _QWORD *v7; // rdi
  __int64 v8; // r12
  _QWORD *v9; // rbp
  _QWORD *v10; // rbx
  bool v11; // si
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *v14; // rax
  __int64 v15; // rcx
  __int64 v16; // r9

  if ( !a4 )
    return 0;
  v6 = (_QWORD *)(a2 + 504);
  v7 = *(_QWORD **)(a2 + 504);
  if ( (_QWORD *)*v6 != v6 )
  {
    v8 = a3 + a4 - 1;
    do
    {
      v9 = v7 - 1;
      v10 = 0LL;
      while ( 1 )
      {
        v11 = 0;
        v12 = -1LL;
        v13 = 0LL;
        if ( v7 != (_QWORD *)8 )
        {
          if ( v9[4] )
            break;
        }
        v11 = 0;
LABEL_21:
        if ( v12 != -1 )
        {
          if ( !NtfsInsertCachedRunInTier(a1, v7 - 1, v12, v13) )
            return 0;
          if ( v11 )
            continue;
        }
        goto LABEL_24;
      }
      if ( v10 )
        v10 = (_QWORD *)*v10;
      else
        v10 = (_QWORD *)v9[9];
      v14 = v9 + 9;
      while ( v10 != v14 )
      {
        if ( v10[4] )
        {
          v15 = v10[2];
          if ( v8 >= v15 )
          {
            v16 = v10[3];
            if ( a3 <= v16 )
            {
              if ( (_QWORD *)*v10 != v14 )
                v11 = v8 > v16;
              v12 = a3;
              if ( a3 < v15 )
                v12 = v10[2];
              if ( v8 <= v16 )
                v16 = v8;
              v13 = v16 - v12 + 1;
              goto LABEL_21;
            }
          }
        }
        v10 = (_QWORD *)*v10;
      }
LABEL_24:
      v7 = (_QWORD *)*v7;
    }
    while ( v7 != v6 );
  }
  return 1;
}
