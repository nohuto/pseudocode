/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x1C011A1C4
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FDE0 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00FFD80 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memmove @ 0x1C002D000 (memmove.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00EA2A4 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0104440 (NtfsCommitCurrentTransaction.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C011A140 (NtfsQueryFsFullSizeInfo.c)
 *     NtfsQueryFsSizeInfo @ 0x1C011A6AC (NtfsQueryFsSizeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C011A7F4 (NtfsQueryFsAttributeInfo.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C011A988 (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsQueryFsControlInfo @ 0x1C013B30C (NtfsQueryFsControlInfo.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  char v6; // r12
  int v7; // esi
  __int64 v8; // r15
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // rax
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // edx
  int v16; // esi
  __int64 v17; // rdx
  unsigned __int16 v18; // cx
  unsigned int v19; // r12d
  unsigned int v20; // r13d
  int v21; // esi
  __int64 v22; // r15
  int v23; // edx
  __int64 v24; // r15
  int v25; // esi
  int FsControlInfo; // eax
  int v27; // esi
  int v28; // esi
  int v29; // esi
  int v30; // esi
  int v31; // esi
  int v32; // esi
  int v33; // edx
  __int64 v34; // r9
  unsigned int v35; // esi
  __int64 v37; // rdx
  void *v38; // rcx
  int v39; // [rsp+30h] [rbp-68h]
  __int64 v40; // [rsp+38h] [rbp-60h]
  __int64 v41; // [rsp+40h] [rbp-58h]
  __int64 v42; // [rsp+48h] [rbp-50h]
  __int64 v43; // [rsp+58h] [rbp-40h]
  __int64 v44; // [rsp+A8h] [rbp+10h]
  char v45; // [rsp+B0h] [rbp+18h]
  size_t Size; // [rsp+B8h] [rbp+20h] BYREF

  v44 = a2;
  v5 = 0;
  v6 = 0;
  v45 = 0;
  v43 = *(_QWORD *)(a2 + 184);
  LODWORD(Size) = *(_DWORD *)(v43 + 8);
  v7 = *(_DWORD *)(v43 + 16);
  v8 = *(_QWORD *)(a2 + 24);
  v9 = *(_QWORD *)(v43 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v42 = v10;
  v41 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v40 = v11;
    v12 = *(_QWORD *)(v9 + 32);
    v13 = *(_DWORD *)(v11 + 4);
    if ( (v13 & 1) == 0 && (!v12 || *(_BYTE *)(v12 + 88) != 4 || (v13 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v12 )
      v14 = *(unsigned __int8 *)(v12 + 88);
    else
      v14 = 5;
  }
  else
  {
    v14 = 1;
    v11 = v40;
  }
  if ( v14 != 1 )
  {
    if ( ((v7 - 3) & 0xFFFFFFFB) != 0 || (v37 = *(_QWORD *)(v10 + 168), (*(_DWORD *)(v37 + 4) & 0x100) != 0) )
    {
LABEL_7:
      v15 = *(_DWORD *)(a1 + 256);
      while ( v15 )
      {
        *(_DWORD *)(a1 + 256) = --v15;
        v38 = *(void **)(a1 + 16 * (v15 + 17LL));
        if ( v38 )
        {
          CcUnpinData(v38);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = 0LL;
          goto LABEL_7;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v11 + 2152), *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901661LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901661LL);
      }
      v6 = 1;
      v45 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v37, v10, 0);
    }
    if ( v6 )
    {
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
        goto LABEL_13;
    }
    else if ( (*(_DWORD *)(v10 + 496) & 0x10000) == 0 )
    {
LABEL_13:
      v16 = v7 - 1;
      if ( !v16 )
      {
        *(_QWORD *)v8 = *(_QWORD *)(v11 + 440);
        v17 = v11 + 240;
        *(_DWORD *)(v8 + 8) = *(_DWORD *)(*(_QWORD *)(v11 + 240) + 24LL);
        *(_BYTE *)(v8 + 16) = 1;
        v18 = *(_WORD *)(*(_QWORD *)(v11 + 240) + 6LL);
        if ( v18 > 0x40u || (v19 = v18, (v18 & 1) != 0) )
          v19 = 0;
        *(_DWORD *)(v8 + 12) = v19;
        v20 = Size - 18;
        LODWORD(Size) = v20;
        if ( v20 >= v19 )
        {
          v21 = 0;
        }
        else
        {
          v21 = -2147483643;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2359913LL);
            v17 = v11 + 240;
          }
          v19 = Size;
          v20 = Size;
          v42 = v41;
          v11 = v40;
        }
        memmove((void *)(v8 + 18), (const void *)(*(_QWORD *)v17 + 32LL), v19);
        LODWORD(Size) = v20 - v19;
        v39 = v21;
        v10 = v42;
        v6 = v45;
        goto LABEL_21;
      }
      v25 = v16 - 2;
      if ( !v25 )
      {
        FsControlInfo = NtfsQueryFsSizeInfo(a1, v11, v8, &Size);
LABEL_31:
        v21 = FsControlInfo;
        v39 = FsControlInfo;
        goto LABEL_21;
      }
      v27 = v25 - 1;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( !v28 )
        {
          FsControlInfo = NtfsQueryFsAttributeInfo(v11, v8, &Size);
          goto LABEL_31;
        }
        v29 = v28 - 1;
        if ( !v29 )
        {
          FsControlInfo = NtfsQueryFsControlInfo(a1);
          goto LABEL_31;
        }
        v30 = v29 - 1;
        if ( !v30 )
        {
          FsControlInfo = NtfsQueryFsFullSizeInfo(a1, v11, (_DWORD *)v8, &Size);
          goto LABEL_31;
        }
        v31 = v30 - 1;
        if ( !v31 )
        {
          FsControlInfo = NtfsQueryFsVolumeObjectIdInfo(a1, v11, v8, &Size);
          goto LABEL_31;
        }
        v32 = v31 - 3;
        if ( v32 )
        {
          if ( v32 != 1 )
          {
            v21 = -1073741811;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2359631LL);
            v39 = -1073741811;
            v11 = v40;
            goto LABEL_21;
          }
          *(_DWORD *)v8 = *(_DWORD *)(v11 + 6444);
          LODWORD(Size) = Size - 4;
        }
        else
        {
          *(_OWORD *)v8 = *(_OWORD *)(v11 + 356);
          *(_QWORD *)(v8 + 16) = *(_QWORD *)(v11 + 372);
          *(_DWORD *)(v8 + 24) = *(_DWORD *)(v11 + 380);
          LODWORD(Size) = Size - 28;
        }
      }
      else
      {
        *(_QWORD *)v8 = 0LL;
        *(_DWORD *)v8 = 7;
        *(_DWORD *)(v8 + 4) = *(_DWORD *)(*(_QWORD *)(v11 + 216) + 52LL);
        LODWORD(Size) = Size - 8;
      }
      v21 = 0;
      v39 = 0;
LABEL_21:
      *(_QWORD *)(v44 + 56) = (unsigned int)(*(_DWORD *)(v43 + 8) - Size);
      v22 = *(_QWORD *)(a1 + 104);
      if ( a1 != v22 && *(_BYTE *)(a1 + 28) == 3 )
        v22 = a1;
      v23 = *(_DWORD *)(v22 + 20);
      if ( v23 < 0 )
        NtfsRaiseStatusInternal(a1, v23, 0, 0, 0LL);
      if ( v21 < 0 && *(_DWORD *)(v22 + 24) )
        NtfsRaiseStatusInternal(a1, v21, 0, 0, 0LL);
      if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
      {
        NtfsWriteUsnJournalChanges((_DWORD *)a1);
        NtfsCommitCurrentTransaction(a1);
        v33 = *(_DWORD *)(v22 + 20);
        if ( v33 < 0 )
          NtfsRaiseStatusInternal(a1, v33, 0, 0, 0LL);
      }
      v24 = v44;
LABEL_61:
      if ( v6 )
        ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
      else
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
      if ( NtfsStatusDebugFlags && v39 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v39, 2359663LL);
      v35 = v39;
      LOBYTE(v5) = v39 >= 0;
      LOBYTE(v34) = 1;
      NtfsExtendedCompleteRequestInternal(a1, v24, v39, v34, v5);
      return v35;
    }
    v24 = v44;
    *(_QWORD *)(v44 + 56) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2359571LL);
    v39 = -1073741202;
    v11 = v40;
    goto LABEL_61;
  }
  v35 = -1073741808;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 2359537LL);
    a2 = v44;
  }
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2359538LL);
  return v35;
}
