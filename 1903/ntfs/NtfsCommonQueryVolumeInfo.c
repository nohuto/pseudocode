/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x1C00C21F0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0021890 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C0118870 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00158E0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002FCC0 (memmove.c)
 *     NtfsGatherAllocationInformation @ 0x1C00C1F8C (NtfsGatherAllocationInformation.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00C3F38 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCommitCurrentTransaction @ 0x1C0117380 (NtfsCommitCurrentTransaction.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C0146C28 (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C0146CFC (NtfsQueryFsFullSizeInfo.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C014D918 (NtfsQueryFsAttributeInfo.c)
 *     NtfsQueryFsControlInfo @ 0x1C015994C (NtfsQueryFsControlInfo.c)
 *     NtfsQueryFsFullSizeInfoEx @ 0x1C0257A94 (NtfsQueryFsFullSizeInfoEx.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _IRP *a2)
{
  int v3; // ebx
  int v4; // r14d
  int v5; // esi
  __int64 v6; // r12
  __int64 v7; // rax
  __int64 v8; // r13
  __int64 v9; // r15
  __int64 v10; // rax
  int v11; // ecx
  int v12; // eax
  unsigned int v13; // edx
  char v14; // cl
  int v15; // esi
  __int64 v16; // rdx
  unsigned __int16 v17; // cx
  unsigned int v18; // r13d
  unsigned int v19; // r14d
  int v20; // esi
  unsigned int v21; // r14d
  _IRP *v22; // r12
  __int64 v23; // r14
  int v24; // edx
  int v25; // edx
  int v26; // esi
  int v27; // esi
  int v28; // esi
  int FsControlInfo; // eax
  int v30; // esi
  int v31; // esi
  int v32; // esi
  unsigned int v33; // esi
  __int64 v35; // rdx
  void *v36; // rcx
  int v37; // [rsp+30h] [rbp-68h]
  __int64 v38; // [rsp+38h] [rbp-60h]
  __int64 v39; // [rsp+40h] [rbp-58h]
  __int64 v40; // [rsp+48h] [rbp-50h] BYREF
  __int64 v41; // [rsp+50h] [rbp-48h]
  __int64 v42; // [rsp+58h] [rbp-40h]
  _IRP *v43; // [rsp+A8h] [rbp+10h]
  char v44; // [rsp+B0h] [rbp+18h]
  int v45; // [rsp+B8h] [rbp+20h] BYREF

  v43 = a2;
  v3 = 0;
  v44 = 0;
  v42 = *((_QWORD *)a2 + 23);
  v4 = *(_DWORD *)(v42 + 8);
  v45 = v4;
  v5 = *(_DWORD *)(v42 + 16);
  v6 = *((_QWORD *)a2 + 3);
  v7 = *(_QWORD *)(v42 + 48);
  v8 = *(_QWORD *)(v7 + 24);
  v40 = v8;
  v39 = v8;
  if ( v8 )
  {
    v9 = *(_QWORD *)(v8 + 176);
    v38 = v9;
    v10 = *(_QWORD *)(v7 + 32);
    v11 = *(_DWORD *)(v9 + 4);
    if ( (v11 & 1) == 0 && (!v10 || *(_BYTE *)(v10 + 88) != 4 || (v11 & 2) == 0) )
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 0LL);
    if ( v10 )
      v12 = *(unsigned __int8 *)(v10 + 88);
    else
      v12 = 5;
  }
  else
  {
    v12 = 1;
    v9 = v38;
  }
  if ( v12 != 1 )
  {
    if ( ((v5 - 3) & 0xFFFFFFFB) != 0 || (v35 = *(_QWORD *)(v8 + 168), (*(_DWORD *)(v35 + 4) & 0x100) != 0) )
    {
LABEL_7:
      v13 = *(_DWORD *)(a1 + 288);
      while ( v13 )
      {
        *(_DWORD *)(a1 + 288) = --v13;
        v36 = *(void **)(a1 + 16 * (v13 + 19LL));
        if ( v36 )
        {
          CcUnpinData(v36);
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
          goto LABEL_7;
        }
      }
      if ( !ExAcquireResourceSharedLite((PERESOURCE)(v9 + 2160), *(_BYTE *)(a1 + 8) & 1) )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 1901660LL);
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901660LL);
      }
      v14 = 1;
      v44 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v35, v8, 0);
      v14 = 0;
    }
    if ( v14 )
    {
      if ( (*(_DWORD *)(v9 + 4) & 1) != 0 )
        goto LABEL_13;
    }
    else if ( (*(_DWORD *)(v8 + 496) & 0x10000) == 0 )
    {
LABEL_13:
      if ( v5 > 7 )
      {
        v30 = v5 - 8;
        if ( !v30 )
        {
          FsControlInfo = NtfsQueryFsVolumeObjectIdInfo(a1, v9, v6, &v45);
          goto LABEL_39;
        }
        v31 = v30 - 3;
        if ( !v31 )
        {
          *(_OWORD *)v6 = *(_OWORD *)(v9 + 364);
          *(_QWORD *)(v6 + 16) = *(_QWORD *)(v9 + 380);
          *(_DWORD *)(v6 + 24) = *(_DWORD *)(v9 + 388);
          v21 = v4 - 28;
          goto LABEL_30;
        }
        v32 = v31 - 1;
        if ( !v32 )
        {
          *(_DWORD *)v6 = *(_DWORD *)(v9 + 6724);
          v21 = v4 - 4;
          goto LABEL_30;
        }
        if ( v32 == 2 )
        {
          FsControlInfo = NtfsQueryFsFullSizeInfoEx(a1, v9, v6, &v45);
          goto LABEL_39;
        }
      }
      else
      {
        if ( v5 == 7 )
        {
          FsControlInfo = NtfsQueryFsFullSizeInfo(a1, v9, v6, &v45);
          goto LABEL_39;
        }
        v15 = v5 - 1;
        if ( !v15 )
        {
          *(_QWORD *)v6 = *(_QWORD *)(v9 + 448);
          v16 = v9 + 248;
          v41 = v9 + 248;
          *(_DWORD *)(v6 + 8) = *(_DWORD *)(*(_QWORD *)(v9 + 248) + 24LL);
          *(_BYTE *)(v6 + 16) = 1;
          v17 = *(_WORD *)(*(_QWORD *)(v9 + 248) + 6LL);
          if ( v17 > 0x40u || (v18 = v17, (v17 & 1) != 0) )
            v18 = 0;
          *(_DWORD *)(v6 + 12) = v18;
          v19 = v4 - 18;
          v45 = v19;
          if ( v19 < v18 )
          {
            v20 = -2147483643;
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2359941LL);
              v16 = v41;
            }
            v18 = v45;
            v19 = v45;
            v40 = v39;
            v9 = v38;
          }
          else
          {
            v20 = 0;
          }
          memmove((void *)(v6 + 18), (const void *)(*(_QWORD *)v16 + 32LL), v18);
          v21 = v19 - v18;
          v45 = v21;
          v37 = v20;
          v8 = v40;
          goto LABEL_21;
        }
        v26 = v15 - 2;
        if ( !v26 )
        {
          *(_QWORD *)v6 = 0LL;
          *(_QWORD *)(v6 + 8) = 0LL;
          *(_QWORD *)(v6 + 16) = 0LL;
          NtfsGatherAllocationInformation(a1, v9, (unsigned __int64 *)v6, (__int64 *)(v6 + 8), &v40);
          *(_DWORD *)(v6 + 16) = *(_DWORD *)(v9 + 356) / *(_DWORD *)(v9 + 364);
          *(_DWORD *)(v6 + 20) = *(_DWORD *)(v9 + 364);
          v21 = v4 - 24;
LABEL_30:
          v45 = v21;
          v20 = 0;
          v37 = 0;
          goto LABEL_21;
        }
        v27 = v26 - 1;
        if ( !v27 )
        {
          *(_QWORD *)v6 = 0LL;
          *(_DWORD *)v6 = 7;
          *(_DWORD *)(v6 + 4) = *(_DWORD *)(*(_QWORD *)(v9 + 224) + 52LL);
          v21 = v4 - 8;
          goto LABEL_30;
        }
        v28 = v27 - 1;
        if ( !v28 )
        {
          FsControlInfo = NtfsQueryFsAttributeInfo(v9, v6, &v45);
LABEL_39:
          v20 = FsControlInfo;
          v37 = FsControlInfo;
LABEL_40:
          v21 = v45;
LABEL_21:
          v22 = v43;
          *((_QWORD *)v43 + 7) = *(_DWORD *)(v42 + 8) - v21;
          v23 = *(_QWORD *)(a1 + 136);
          if ( a1 != v23 && *(_BYTE *)(a1 + 24) == 3 )
            v23 = a1;
          v24 = *(_DWORD *)(v23 + 16);
          if ( v24 < 0 )
            NtfsRaiseStatusInternal(a1, v24, 0, 0, 0LL);
          if ( v20 < 0 && *(_DWORD *)(v23 + 20) )
            NtfsRaiseStatusInternal(a1, v20, 0, 0, 0LL);
          if ( *(_DWORD *)(a1 + 248) || *(_DWORD *)(a1 + 252) )
          {
            NtfsWriteUsnJournalChanges(a1);
            NtfsCommitCurrentTransaction(a1);
            v25 = *(_DWORD *)(v23 + 16);
            if ( v25 < 0 )
              NtfsRaiseStatusInternal(a1, v25, 0, 0, 0LL);
          }
LABEL_64:
          if ( v44 )
            ExReleaseResourceLite((PERESOURCE)(v9 + 2160));
          else
            NtfsReleaseFcbEx(a1, *(_QWORD *)(v8 + 168), 0);
          if ( NtfsStatusDebugFlags && v37 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v37, 2359691LL);
          v33 = v37;
          LOBYTE(v3) = v37 >= 0;
          NtfsExtendedCompleteRequestInternal(a1, v22, v37, 1u, v3);
          return v33;
        }
        if ( v28 == 1 )
        {
          FsControlInfo = NtfsQueryFsControlInfo(a1);
          goto LABEL_39;
        }
      }
      v20 = -1073741811;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2359659LL);
      v37 = -1073741811;
      v9 = v38;
      goto LABEL_40;
    }
    v22 = v43;
    *((_QWORD *)v43 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2359594LL);
    v37 = -1073741202;
    v9 = v38;
    goto LABEL_64;
  }
  v33 = -1073741808;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 2359560LL);
    a2 = v43;
  }
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2359561LL);
  return v33;
}
