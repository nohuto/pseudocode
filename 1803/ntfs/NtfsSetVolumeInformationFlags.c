/*
 * XREFs of NtfsSetVolumeInformationFlags @ 0x1C0027AD4
 * Callers:
 *     NtfsRepairObjectId @ 0x1C0046240 (NtfsRepairObjectId.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C01A50BC (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01A58B8 (NtfsCorruptLogPutRecord.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01ADC74 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C01ADE00 (NtfsTriggerProactiveScan.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01AE1CC (NtfsUntriggerProactiveScan.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01D257C (NtfsSetPersistentVolumeState.c)
 *     NtfsDeleteUsnJournal @ 0x1C021FA64 (NtfsDeleteUsnJournal.c)
 *     NtfsDeleteUsnSpecial @ 0x1C02204A0 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C0222100 (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsWriteLog @ 0x1C00C2CB0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsPinMappedData @ 0x1C00DC0FC (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsRestartChangeValue @ 0x1C013B540 (NtfsRestartChangeValue.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0158D10 (NtfsUpdateProjectedCorruptionState.c)
 */

void __fastcall NtfsSetVolumeInformationFlags(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int16 a4,
        char a5,
        _WORD *a6)
{
  char v10; // si
  char v11; // r13
  struct _ERESOURCE *v12; // r14
  __int64 v13; // rcx
  __int64 v14; // rsi
  __int64 v15; // rdx
  __int64 v16; // r8
  unsigned int v17; // r11d
  __int16 v18; // r10
  unsigned int v19; // r14d
  int v20; // r8d
  unsigned __int16 v21; // dx
  __int64 v22; // rdx
  char v23; // cl
  __int64 v24; // rdx
  __int64 v25; // rax
  LARGE_INTEGER v26; // rcx
  __int64 v27; // rdx
  __int64 v28; // rax
  __int64 v29; // rcx
  unsigned int v30; // eax
  unsigned int v31; // eax
  unsigned int v32; // eax
  int v33; // [rsp+28h] [rbp-100h]
  char v34; // [rsp+70h] [rbp-B8h]
  _WORD v35[2]; // [rsp+74h] [rbp-B4h] BYREF
  char v36; // [rsp+78h] [rbp-B0h]
  unsigned int v37; // [rsp+7Ch] [rbp-ACh]
  struct _ERESOURCE *v38; // [rsp+80h] [rbp-A8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+90h] [rbp-98h]
  __int64 v41; // [rsp+98h] [rbp-90h]
  _QWORD v42[12]; // [rsp+A0h] [rbp-88h] BYREF

  v10 = 1;
  v34 = 1;
  v11 = 0;
  v36 = 0;
  if ( !a2 || !*(_QWORD *)(a2 + 184) )
    return;
  *(_DWORD *)(a1 + 12) |= 0x4000u;
  memset(v42, 0, 0x58uLL);
  v12 = (struct _ERESOURCE *)(a2 + 6448);
  v38 = (struct _ERESOURCE *)(a2 + 6448);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6448)) )
  {
    v11 = 1;
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6448), 1u);
    v36 = 1;
  }
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (unsigned int)v42) )
  {
    v14 = v42[0] + *(unsigned __int16 *)(v42[0] + 20LL);
    v41 = v14;
    v15 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL);
    if ( v42[6] )
      v16 = *(unsigned int *)(v42[4] + 16LL);
    else
      v16 = *(unsigned int *)(v15 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v15 + 88) + 48LL),
      v16 << *(_BYTE *)(*(_QWORD *)(v15 + 88) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v15 + 88) + 352LL),
      &v42[2]);
    FileOffset = (LARGE_INTEGER)v42[1];
    v40 = 10LL;
    v17 = LODWORD(v42[0]) - LODWORD(v42[1]);
    LODWORD(v41) = LODWORD(v42[0]) - LODWORD(v42[1]);
    LODWORD(v40) = *(unsigned __int16 *)(v42[0] + 20LL) + 10;
    v18 = *(_WORD *)(v14 + 10);
    v19 = *(_DWORD *)(a2 + 6556);
    v13 = (unsigned __int16)(a4 & a3);
    LOWORD(v13) = v18 & ~a3 | v13;
    v35[0] = v13;
    v20 = *(_DWORD *)(a2 + 6552) & 1;
    v21 = v13;
    if ( v20 )
    {
      v21 = v13;
      if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      {
        if ( (a3 & 0x100) == 0 )
        {
          if ( (v19 & 1) != 0 )
            LOWORD(v13) = v13 | 0x100;
          else
            LOWORD(v13) = v13 & 0xFEFF;
          v21 = v13;
          v35[0] = v13;
        }
        if ( (a3 & 0x200) == 0 )
        {
          v13 = v21;
          if ( (v19 & 4) != 0 )
            LOWORD(v13) = v21 | 0x200;
          else
            LOWORD(v13) = v21 & 0xFDFF;
          v35[0] = v13;
          v21 = v13;
        }
      }
    }
    if ( !v20 || (*(_DWORD *)(a2 + 4) & 2) != 0 )
    {
      if ( (a4 & a3 & 0x300) == 0 )
      {
LABEL_11:
        if ( v21 == v18 )
        {
          v12 = v38;
          if ( a6 )
            *a6 = v13;
        }
        else
        {
          if ( a5 )
          {
            v22 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL);
            v23 = *(_BYTE *)(*(_QWORD *)(v22 + 88) + 484LL);
            if ( v42[6] )
              v24 = *(unsigned int *)(v42[4] + 16LL);
            else
              v24 = *(unsigned int *)(v22 + 8);
            v25 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(a2 + 48),
                    v42[2],
                    7,
                    (__int64)v35,
                    2,
                    7,
                    v42[0] + (unsigned int)*(unsigned __int16 *)(v42[0] + 20LL) + 10,
                    2,
                    v24 << v23,
                    LOWORD(v42[0]) - LOWORD(v42[1]),
                    v40,
                    *(_DWORD *)(a2 + 352));
            v26 = FileOffset;
            *(_QWORD *)(FileOffset.QuadPart + 8) = v25;
            v17 = v41;
          }
          else
          {
            v26 = FileOffset;
          }
          LOBYTE(v33) = 0;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsRestartChangeValue)(
            (LARGE_INTEGER)v26.QuadPart,
            v17,
            (unsigned int)v40,
            v35,
            2,
            v33);
          v13 = (__int64)a6;
          if ( a6 )
            *a6 = v35[0];
          if ( !a5 )
          {
            v27 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL);
            if ( v42[6] )
              v28 = *(unsigned int *)(v42[4] + 16LL);
            else
              v28 = *(unsigned int *)(v27 + 8);
            FileOffset.QuadPart = v28 << *(_BYTE *)(*(_QWORD *)(v27 + 88) + 484LL);
            CcSetDirtyPinnedData((PVOID)v42[2], 0LL);
            NtfsCleanupAttributeContext(v29, v42);
            v34 = 0;
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 272LL) + 16LL),
              &FileOffset,
              *(_DWORD *)(a2 + 352),
              0LL);
          }
          if ( (*(_DWORD *)(a2 + 6552) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
          {
            v37 = v19;
            v30 = (v35[0] & 1) != 0 ? v19 | 0x10 : v19 & 0xFFFFFFEF;
            v37 = v30;
            v13 = 256LL;
            v31 = (v35[0] & 0x100) != 0 ? v30 | 1 : v30 & 0xFFFFFFFE;
            v37 = v31;
            v32 = (v35[0] & 0x200) != 0 ? v31 | 4 : v31 & 0xFFFFFFFB;
            v37 = v32;
            if ( v32 != v19 )
            {
              *(_DWORD *)(a2 + 6556) = v32;
              NtfsUpdateProjectedCorruptionState(a1, a2);
            }
          }
          v12 = v38;
        }
        v10 = v34;
        goto LABEL_60;
      }
      v13 = v21;
    }
    else
    {
      v13 = v21;
      if ( (v21 & 0x300) == 0 && (v19 & 2) == 0 )
      {
        LOWORD(v13) = v21 & 0xFFFE;
LABEL_18:
        v35[0] = v13;
        v21 = v13;
        goto LABEL_11;
      }
    }
    LOWORD(v13) = v13 | 1;
    goto LABEL_18;
  }
LABEL_60:
  if ( v11 )
    ExReleaseResourceLite(v12);
  if ( v10 )
    NtfsCleanupAttributeContext(v13, v42);
  *(_DWORD *)(a1 + 12) &= ~0x4000u;
}
