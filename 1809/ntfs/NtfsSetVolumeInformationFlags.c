/*
 * XREFs of NtfsSetVolumeInformationFlags @ 0x1C002D7F4
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004A930 (NtfsRepairObjectId.c)
 *     NtfsDeleteUsnJournal @ 0x1C0132504 (NtfsDeleteUsnJournal.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C017CF8C (NtfsSetupUsnJournal.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C01C07EC (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01C1024 (NtfsCorruptLogPutRecord.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01CA024 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C01CA1CC (NtfsTriggerProactiveScan.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01CA5E0 (NtfsUntriggerProactiveScan.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01F1CC4 (NtfsSetPersistentVolumeState.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0249900 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C024B608 (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B9AE4 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00C1490 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D4FE0 (NtfsWriteLog.c)
 *     NtfsRestartChangeValue @ 0x1C010655C (NtfsRestartChangeValue.c)
 *     NtfsPinMappedData @ 0x1C0116568 (NtfsPinMappedData.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C017146C (NtfsUpdateProjectedCorruptionState.c)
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
  struct _ERESOURCE *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // r8
  unsigned int v16; // r11d
  __int16 v17; // r10
  unsigned int v18; // r14d
  int v19; // r8d
  unsigned __int16 v20; // dx
  __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // rdx
  __int64 v24; // rax
  LARGE_INTEGER v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rcx
  unsigned int v29; // eax
  unsigned int v30; // eax
  unsigned int v31; // eax
  int v32; // [rsp+28h] [rbp-100h]
  char v33; // [rsp+70h] [rbp-B8h]
  _WORD v34[2]; // [rsp+74h] [rbp-B4h] BYREF
  char v35; // [rsp+78h] [rbp-B0h]
  unsigned int v36; // [rsp+7Ch] [rbp-ACh]
  struct _ERESOURCE *v37; // [rsp+80h] [rbp-A8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v39; // [rsp+90h] [rbp-98h]
  __int64 v40; // [rsp+98h] [rbp-90h]
  _QWORD v41[12]; // [rsp+A0h] [rbp-88h] BYREF

  v10 = 1;
  v33 = 1;
  v35 = 0;
  if ( !a2 || !*(_QWORD *)(a2 + 184) )
    return;
  *(_DWORD *)(a1 + 12) |= 0x4000u;
  memset(v41, 0, 0x58uLL);
  v11 = (struct _ERESOURCE *)(a2 + 6728);
  v37 = (struct _ERESOURCE *)(a2 + 6728);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6728)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6728), 1u);
    v35 = 1;
  }
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL),
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v41) )
  {
    v13 = v41[0] + *(unsigned __int16 *)(v41[0] + 20LL);
    v40 = v13;
    v14 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL);
    if ( v41[6] )
      v15 = *(unsigned int *)(v41[4] + 16LL);
    else
      v15 = *(unsigned int *)(v14 + 8);
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(v14 + 96) + 48LL),
      v15 << *(_BYTE *)(*(_QWORD *)(v14 + 96) + 484LL),
      *(unsigned int *)(*(_QWORD *)(v14 + 96) + 352LL),
      &v41[2]);
    FileOffset = (LARGE_INTEGER)v41[1];
    v39 = 10LL;
    v16 = LODWORD(v41[0]) - LODWORD(v41[1]);
    LODWORD(v40) = LODWORD(v41[0]) - LODWORD(v41[1]);
    LODWORD(v39) = *(unsigned __int16 *)(v41[0] + 20LL) + 10;
    v17 = *(_WORD *)(v13 + 10);
    v18 = *(_DWORD *)(a2 + 6836);
    v12 = (unsigned __int16)(a4 & a3);
    LOWORD(v12) = v17 & ~a3 | v12;
    v34[0] = v12;
    v19 = *(_DWORD *)(a2 + 6832) & 1;
    v20 = v12;
    if ( v19 )
    {
      v20 = v12;
      if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      {
        if ( (a3 & 0x100) == 0 )
        {
          if ( (v18 & 1) != 0 )
            LOWORD(v12) = v12 | 0x100;
          else
            LOWORD(v12) = v12 & 0xFEFF;
          v20 = v12;
          v34[0] = v12;
        }
        if ( (a3 & 0x200) == 0 )
        {
          v12 = v20;
          if ( (v18 & 4) != 0 )
            LOWORD(v12) = v20 | 0x200;
          else
            LOWORD(v12) = v20 & 0xFDFF;
          v34[0] = v12;
          v20 = v12;
        }
      }
    }
    if ( !v19 || (*(_DWORD *)(a2 + 4) & 2) != 0 )
    {
      if ( (a4 & a3 & 0x300) == 0 )
      {
LABEL_11:
        if ( v20 == v17 )
        {
          v11 = v37;
          if ( a6 )
            *a6 = v12;
        }
        else
        {
          if ( a5 )
          {
            v21 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL);
            v22 = *(_BYTE *)(*(_QWORD *)(v21 + 96) + 484LL);
            if ( v41[6] )
              v23 = *(unsigned int *)(v41[4] + 16LL);
            else
              v23 = *(unsigned int *)(v21 + 8);
            v24 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(a2 + 48),
                    v41[2],
                    7,
                    (__int64)v34,
                    2,
                    7,
                    *(unsigned __int16 *)(v41[0] + 20LL) + v41[0] + 10LL,
                    2,
                    v23 << v22,
                    LOWORD(v41[0]) - LOWORD(v41[1]),
                    v39,
                    *(_DWORD *)(a2 + 352));
            v25 = FileOffset;
            *(_QWORD *)(FileOffset.QuadPart + 8) = v24;
            v16 = v40;
          }
          else
          {
            v25 = FileOffset;
          }
          LOBYTE(v32) = 0;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsRestartChangeValue)(
            (LARGE_INTEGER)v25.QuadPart,
            v16,
            (unsigned int)v39,
            v34,
            2,
            v32);
          if ( a6 )
            *a6 = v34[0];
          if ( !a5 )
          {
            v26 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 168LL);
            if ( v41[6] )
              v27 = *(unsigned int *)(v41[4] + 16LL);
            else
              v27 = *(unsigned int *)(v26 + 8);
            FileOffset.QuadPart = v27 << *(_BYTE *)(*(_QWORD *)(v26 + 96) + 484LL);
            CcSetDirtyPinnedData((PVOID)v41[2], 0LL);
            NtfsCleanupAttributeContext(v28, v41);
            v33 = 0;
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 272LL) + 16LL),
              &FileOffset,
              *(_DWORD *)(a2 + 352),
              0LL);
          }
          v12 = 1LL;
          if ( (*(_DWORD *)(a2 + 6832) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
          {
            v36 = v18;
            v29 = (v34[0] & 1) != 0 ? v18 | 0x10 : v18 & 0xFFFFFFEF;
            v36 = v29;
            v30 = (v34[0] & 0x100) != 0 ? v29 | 1 : v29 & 0xFFFFFFFE;
            v36 = v30;
            v31 = (v34[0] & 0x200) != 0 ? v30 | 4 : v30 & 0xFFFFFFFB;
            v36 = v31;
            if ( v31 != v18 )
            {
              *(_DWORD *)(a2 + 6836) = v31;
              NtfsUpdateProjectedCorruptionState(a1, a2);
            }
          }
          v11 = v37;
        }
        v10 = v33;
        goto LABEL_60;
      }
      v12 = v20;
    }
    else
    {
      v12 = v20;
      if ( (v20 & 0x300) == 0 && (v18 & 2) == 0 )
      {
        LOWORD(v12) = v20 & 0xFFFE;
LABEL_18:
        v34[0] = v12;
        v20 = v12;
        goto LABEL_11;
      }
    }
    LOWORD(v12) = v12 | 1;
    goto LABEL_18;
  }
LABEL_60:
  if ( v35 )
    ExReleaseResourceLite(v11);
  if ( v10 )
    NtfsCleanupAttributeContext(v12, v41);
  *(_DWORD *)(a1 + 12) &= ~0x4000u;
}
