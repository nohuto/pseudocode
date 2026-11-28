/*
 * XREFs of NtfsCommonQueryVolumeInfo @ 0x1C01314B0
 * Callers:
 *     NtfsFspDispatch @ 0x1C0023040 (NtfsFspDispatch.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00CFB50 (NtfsFsdDispatchSwitch.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00D3EA0 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C010CC30 (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryFsFullSizeInfo @ 0x1C013142C (NtfsQueryFsFullSizeInfo.c)
 *     NtfsGatherAllocationInformation @ 0x1C0131A10 (NtfsGatherAllocationInformation.c)
 *     NtfsQueryFsAttributeInfo @ 0x1C0131C70 (NtfsQueryFsAttributeInfo.c)
 *     NtfsQueryFsVolumeObjectIdInfo @ 0x1C0131E04 (NtfsQueryFsVolumeObjectIdInfo.c)
 *     NtfsQueryFsControlInfo @ 0x1C014BFC0 (NtfsQueryFsControlInfo.c)
 *     NtfsQueryFsFullSizeInfoEx @ 0x1C024C288 (NtfsQueryFsFullSizeInfoEx.c)
 */

__int64 __fastcall NtfsCommonQueryVolumeInfo(__int64 a1, _IRP *a2, __int64 a3, __int64 a4)
{
  int v5; // ebx
  int v6; // r14d
  int v7; // esi
  __int64 v8; // r12
  __int64 v9; // rax
  __int64 v10; // r13
  __int64 v11; // r15
  __int64 v12; // rax
  int v13; // ecx
  int v14; // eax
  unsigned int v15; // edx
  char v16; // cl
  int v17; // esi
  __int64 v18; // rdx
  unsigned __int16 v19; // cx
  unsigned int v20; // r13d
  unsigned int v21; // r14d
  int v22; // esi
  unsigned int v23; // r14d
  _IRP *v24; // r12
  __int64 v25; // r14
  int v26; // edx
  int v27; // edx
  int v28; // esi
  int v29; // esi
  int v30; // esi
  int FsControlInfo; // eax
  int v32; // esi
  int v33; // esi
  int v34; // esi
  __int64 v35; // r9
  unsigned int v36; // esi
  __int64 v38; // rdx
  void *v39; // rcx
  int v40; // [rsp+30h] [rbp-68h]
  __int64 v41; // [rsp+38h] [rbp-60h]
  __int64 v42; // [rsp+40h] [rbp-58h]
  __int64 v43; // [rsp+48h] [rbp-50h] BYREF
  __int64 v44; // [rsp+50h] [rbp-48h]
  __int64 v45; // [rsp+58h] [rbp-40h]
  _IRP *v46; // [rsp+A8h] [rbp+10h]
  char v47; // [rsp+B0h] [rbp+18h]
  int v48; // [rsp+B8h] [rbp+20h] BYREF

  v46 = a2;
  v5 = 0;
  v47 = 0;
  v45 = *((_QWORD *)a2 + 23);
  v6 = *(_DWORD *)(v45 + 8);
  v48 = v6;
  v7 = *(_DWORD *)(v45 + 16);
  v8 = *((_QWORD *)a2 + 3);
  v9 = *(_QWORD *)(v45 + 48);
  v10 = *(_QWORD *)(v9 + 24);
  v43 = v10;
  v42 = v10;
  if ( v10 )
  {
    v11 = *(_QWORD *)(v10 + 176);
    v41 = v11;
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
    v11 = v41;
  }
  if ( v14 != 1 )
  {
    if ( ((v7 - 3) & 0xFFFFFFFB) != 0 || (v38 = *(_QWORD *)(v10 + 168), (*(_DWORD *)(v38 + 4) & 0x100) != 0) )
    {
LABEL_7:
      v15 = *(_DWORD *)(a1 + 256);
      while ( v15 )
      {
        *(_DWORD *)(a1 + 256) = --v15;
        v39 = *(void **)(a1 + 16 * (v15 + 17LL));
        if ( v39 )
        {
          CcUnpinData(v39);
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
      v16 = 1;
      v47 = 1;
    }
    else
    {
      NtfsAcquireSharedFcb(a1, v38, v10, 0);
      v16 = 0;
    }
    if ( v16 )
    {
      if ( (*(_DWORD *)(v11 + 4) & 1) != 0 )
        goto LABEL_13;
    }
    else if ( (*(_DWORD *)(v10 + 496) & 0x10000) == 0 )
    {
LABEL_13:
      if ( v7 != 7 )
      {
        if ( v7 > 7 )
        {
          v32 = v7 - 8;
          if ( !v32 )
          {
            FsControlInfo = NtfsQueryFsVolumeObjectIdInfo(a1, v11, v8, &v48);
            goto LABEL_39;
          }
          v33 = v32 - 3;
          if ( !v33 )
          {
            *(_OWORD *)v8 = *(_OWORD *)(v11 + 356);
            *(_QWORD *)(v8 + 16) = *(_QWORD *)(v11 + 372);
            *(_DWORD *)(v8 + 24) = *(_DWORD *)(v11 + 380);
            v23 = v6 - 28;
            goto LABEL_30;
          }
          v34 = v33 - 1;
          if ( !v34 )
          {
            *(_DWORD *)v8 = *(_DWORD *)(v11 + 6724);
            v23 = v6 - 4;
            goto LABEL_30;
          }
          if ( v34 == 2 )
          {
            FsControlInfo = NtfsQueryFsFullSizeInfoEx(a1, v11, v8, &v48);
            goto LABEL_39;
          }
        }
        else
        {
          v17 = v7 - 1;
          if ( !v17 )
          {
            *(_QWORD *)v8 = *(_QWORD *)(v11 + 440);
            v18 = v11 + 240;
            v44 = v11 + 240;
            *(_DWORD *)(v8 + 8) = *(_DWORD *)(*(_QWORD *)(v11 + 240) + 24LL);
            *(_BYTE *)(v8 + 16) = 1;
            v19 = *(_WORD *)(*(_QWORD *)(v11 + 240) + 6LL);
            if ( v19 > 0x40u || (v20 = v19, (v19 & 1) != 0) )
              v20 = 0;
            *(_DWORD *)(v8 + 12) = v20;
            v21 = v6 - 18;
            v48 = v21;
            if ( v21 < v20 )
            {
              v22 = -2147483643;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 2147483653LL, 2359941LL);
                v18 = v44;
              }
              v20 = v48;
              v21 = v48;
              v43 = v42;
              v11 = v41;
            }
            else
            {
              v22 = 0;
            }
            memmove((void *)(v8 + 18), (const void *)(*(_QWORD *)v18 + 32LL), v20);
            v23 = v21 - v20;
            v48 = v23;
            v40 = v22;
            v10 = v43;
            goto LABEL_21;
          }
          v28 = v17 - 2;
          if ( !v28 )
          {
            *(_QWORD *)v8 = 0LL;
            *(_QWORD *)(v8 + 8) = 0LL;
            *(_QWORD *)(v8 + 16) = 0LL;
            NtfsGatherAllocationInformation(a1, (__int64)&v43);
            *(_DWORD *)(v8 + 16) = *(_DWORD *)(v11 + 348) / *(_DWORD *)(v11 + 356);
            *(_DWORD *)(v8 + 20) = *(_DWORD *)(v11 + 356);
            v23 = v6 - 24;
LABEL_30:
            v48 = v23;
            v22 = 0;
            v40 = 0;
            goto LABEL_21;
          }
          v29 = v28 - 1;
          if ( !v29 )
          {
            *(_QWORD *)v8 = 0LL;
            *(_DWORD *)v8 = 7;
            *(_DWORD *)(v8 + 4) = *(_DWORD *)(*(_QWORD *)(v11 + 216) + 52LL);
            v23 = v6 - 8;
            goto LABEL_30;
          }
          v30 = v29 - 1;
          if ( !v30 )
          {
            FsControlInfo = NtfsQueryFsAttributeInfo(v11, v8, &v48);
LABEL_39:
            v22 = FsControlInfo;
            v40 = FsControlInfo;
LABEL_40:
            v23 = v48;
LABEL_21:
            v24 = v46;
            *((_QWORD *)v46 + 7) = *(_DWORD *)(v45 + 8) - v23;
            v25 = *(_QWORD *)(a1 + 104);
            if ( a1 != v25 && *(_BYTE *)(a1 + 24) == 3 )
              v25 = a1;
            v26 = *(_DWORD *)(v25 + 16);
            if ( v26 < 0 )
              NtfsRaiseStatusInternal(a1, v26, 0, 0, 0LL);
            if ( v22 < 0 && *(_DWORD *)(v25 + 20) )
              NtfsRaiseStatusInternal(a1, v22, 0, 0, 0LL);
            if ( *(_DWORD *)(a1 + 216) || *(_DWORD *)(a1 + 220) )
            {
              NtfsWriteUsnJournalChanges(a1);
              NtfsCommitCurrentTransaction(a1);
              v27 = *(_DWORD *)(v25 + 16);
              if ( v27 < 0 )
                NtfsRaiseStatusInternal(a1, v27, 0, 0, 0LL);
            }
LABEL_64:
            if ( v47 )
              ExReleaseResourceLite((PERESOURCE)(v11 + 2152));
            else
              NtfsReleaseFcbEx(a1, *(_QWORD *)(v10 + 168), 0);
            if ( NtfsStatusDebugFlags && v40 )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v40, 2359691LL);
            v36 = v40;
            LOBYTE(v5) = v40 >= 0;
            LOBYTE(v35) = 1;
            NtfsExtendedCompleteRequestInternal(a1, v24, v40, v35, v5);
            return v36;
          }
          if ( v30 == 1 )
          {
            FsControlInfo = NtfsQueryFsControlInfo(a1);
            goto LABEL_39;
          }
        }
        v22 = -1073741811;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 2359659LL);
        v40 = -1073741811;
        v11 = v41;
        goto LABEL_40;
      }
      FsControlInfo = NtfsQueryFsFullSizeInfo(a1, v11, (_DWORD *)v8, &v48);
      goto LABEL_39;
    }
    v24 = v46;
    *((_QWORD *)v46 + 7) = 0LL;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2359594LL);
    v40 = -1073741202;
    v11 = v41;
    goto LABEL_64;
  }
  v36 = -1073741808;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 3221225488LL, 2359560LL);
    a2 = v46;
  }
  LOBYTE(a4) = 1;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741808, a4, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 2359561LL);
  return v36;
}
