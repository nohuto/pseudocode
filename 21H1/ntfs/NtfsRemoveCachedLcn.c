/*
 * XREFs of NtfsRemoveCachedLcn @ 0x1C0014780
 * Callers:
 *     NtfsRemoveCachedRunInTier @ 0x1C0014710 (NtfsRemoveCachedRunInTier.c)
 *     NtfsInsertCachedRunInTier @ 0x1C001EBDC (NtfsInsertCachedRunInTier.c)
 * Callees:
 *     NtfsLookupCachedLcn @ 0x1C0118E1C (NtfsLookupCachedLcn.c)
 *     NtfsDeleteCachedLcnAtIndex @ 0x1C01404B4 (NtfsDeleteCachedLcnAtIndex.c)
 *     NtfsInsertCachedLcnAtIndex @ 0x1C01406E0 (NtfsInsertCachedLcnAtIndex.c)
 *     NtfsShrinkLengthInCachedLcn @ 0x1C0140ADC (NtfsShrinkLengthInCachedLcn.c)
 *     NtfsGetDelWindow @ 0x1C0140D5C (NtfsGetDelWindow.c)
 */

void __fastcall NtfsRemoveCachedLcn(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbp
  __int64 v5; // r14
  unsigned __int16 v8; // si
  int v9; // r9d
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rbx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int16 v19; // [rsp+90h] [rbp+18h] BYREF
  __int64 v20; // [rsp+98h] [rbp+20h] BYREF

  v4 = a3 + a4;
  v19 = 0;
  v5 = a3;
  v18 = 0LL;
  v20 = 0LL;
  if ( a4 )
  {
    NtfsLookupCachedLcn(a1, a2, a3, 0, (__int64)&v18, (__int64)&v20, (__int64)&v19);
    v8 = v19;
    while ( v8 < *(_WORD *)(a2 + 62) )
    {
      v9 = 0xFFFF;
      v10 = *(_QWORD *)(a2 + 8) + 24LL * v8;
      v11 = *(_QWORD *)(v10 + 8);
      if ( v11 )
      {
        v12 = *(_QWORD *)v10;
        v13 = *(_QWORD *)v10 + v11;
        if ( v4 <= *(_QWORD *)v10 )
          return;
        if ( v5 > v12 )
        {
          v16 = *(unsigned __int16 *)(a2 + 68);
          if ( v11 <= v16 )
          {
            --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v11 - 2);
            v12 = *(_QWORD *)v10;
            LOWORD(v16) = *(_WORD *)(a2 + 68);
          }
          v17 = v5 - v12;
          if ( v5 - v12 <= (unsigned __int16)v16 )
          {
            ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v17 - 2);
            v12 = *(_QWORD *)v10;
          }
          *(_QWORD *)(v10 + 8) = v5 - v12;
          NtfsShrinkLengthInCachedLcn(v17, a2, v10, v8);
          if ( v4 < v13 )
          {
            NtfsInsertCachedLcnAtIndex(a1, a2, v4, v13 - v4, v8 + 1);
            return;
          }
          if ( v4 <= v13 )
            return;
          ++v8;
        }
        else
        {
          if ( v4 < v13 )
          {
            v14 = *(unsigned __int16 *)(a2 + 68);
            if ( v11 <= v14 )
            {
              --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v11 - 2);
              LOWORD(v14) = *(_WORD *)(a2 + 68);
            }
            v15 = v13 - v4;
            if ( v15 <= (unsigned __int16)v14 )
              ++*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v15 - 2);
            *(_QWORD *)(v10 + 8) = v15;
            *(_QWORD *)v10 = v4;
            NtfsShrinkLengthInCachedLcn(v11, a2, v10, v8);
            return;
          }
          NtfsDeleteCachedLcnAtIndex(v11, a2, v8, *(unsigned __int16 *)(v10 + 16));
          if ( v4 <= v13 )
            return;
        }
        v5 = v13;
      }
      else
      {
        LOBYTE(v9) = 1;
        v8 = *(_WORD *)(NtfsGetDelWindow(a2, v8, v8, v9, 0LL) + 2) + 1;
      }
    }
  }
}
