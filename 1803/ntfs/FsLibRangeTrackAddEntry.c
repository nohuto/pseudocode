/*
 * XREFs of FsLibRangeTrackAddEntry @ 0x1C022E038
 * Callers:
 *     NtfsUsnTrackRanges @ 0x1C0115574 (NtfsUsnTrackRanges.c)
 * Callees:
 *     FsLibRangeTrackAddEntryByChunk @ 0x1C022E180 (FsLibRangeTrackAddEntryByChunk.c)
 *     FsLibRangeTrackPromoteChunkSize @ 0x1C022F2E4 (FsLibRangeTrackPromoteChunkSize.c)
 */

__int64 __fastcall FsLibRangeTrackAddEntry(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r14
  __int64 v4; // rbx
  __int64 v8; // rbp
  __int64 v9; // rdi
  __int64 v10; // r13
  ULONG v11; // r14d
  unsigned int v12; // r12d
  __int64 v13; // rdx
  __int64 v14; // r15
  BOOLEAN v15; // al
  __int64 *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  bool v19; // cc
  __int64 v20; // r12
  LONGLONG Vbn; // [rsp+70h] [rbp+8h] BYREF
  __int64 v23; // [rsp+78h] [rbp+10h]
  __int64 v24; // [rsp+80h] [rbp+18h]
  LONGLONG Lbn; // [rsp+88h] [rbp+20h] BYREF

  v24 = a3;
  v23 = a2;
  v3 = *(_QWORD *)(a1 + 40);
  v4 = a2 + a3;
  if ( a2 + a3 > v3 )
    ((void (*)(void))FsLibRangeTrackPromoteChunkSize)();
  v8 = a2 >> *(_BYTE *)(a1 + 16);
  v9 = ((a3 + a2 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(a1 + 16)) - v8;
  if ( v4 <= v3 )
  {
    LODWORD(Vbn) = 0;
    v10 = 0LL;
    if ( *(_DWORD *)a1 )
    {
      v11 = v23;
      v12 = Vbn;
      while ( 1 )
      {
        v13 = *(_QWORD *)(a1 + 48);
        v14 = *(_QWORD *)(v13 + 24 * v10 + 16);
        if ( v14 )
          break;
LABEL_15:
        v10 = (unsigned int)(v10 + 1);
        if ( (unsigned int)v10 >= *(_DWORD *)a1 )
        {
          v19 = v12 <= 0x4000;
          v20 = v23;
          if ( !v19 )
          {
            FsLibRangeTrackPromoteChunkSize(a1);
            v8 = v20 >> *(_BYTE *)(a1 + 16);
            v9 = ((v24 + v20 + *(_QWORD *)(a1 + 24)) >> *(_BYTE *)(a1 + 16)) - v8;
          }
          return FsLibRangeTrackAddEntryByChunk(a1, v8, v9);
        }
      }
      if ( v14 != 1 || (v14 = *(_QWORD *)(v13 + 16)) != 0 )
      {
        v11 = FsRtlNumberOfRunsInBaseMcb((PBASE_MCB)(v14 + 16));
        v15 = FsRtlLookupLastBaseMcbEntry((PBASE_MCB)(v14 + 16), &Vbn, &Lbn);
        v16 = *(__int64 **)(v14 + 8);
        v17 = v16[1];
        v18 = *v16;
        if ( v15 )
        {
          if ( Vbn != v17 - v18 )
LABEL_13:
            ++v11;
        }
        else if ( v17 >= v18 )
        {
          goto LABEL_13;
        }
      }
      v12 += v11;
      goto LABEL_15;
    }
  }
  return FsLibRangeTrackAddEntryByChunk(a1, v8, v9);
}
