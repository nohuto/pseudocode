/*
 * XREFs of NtfsSetVolumeInformationFlags @ 0x1C002B1CC
 * Callers:
 *     NtfsRepairObjectId @ 0x1C004A7F0 (NtfsRepairObjectId.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     NtfsSetupUsnJournal @ 0x1C0180734 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteUsnJournal @ 0x1C018B2F4 (NtfsDeleteUsnJournal.c)
 *     NtfsCorruptLogDeleteRecords @ 0x1C01D2050 (NtfsCorruptLogDeleteRecords.c)
 *     NtfsCorruptLogPutRecord @ 0x1C01D286C (NtfsCorruptLogPutRecord.c)
 *     NtfsTriggerFullChkdsk @ 0x1C01DB690 (NtfsTriggerFullChkdsk.c)
 *     NtfsTriggerProactiveScan @ 0x1C01DB838 (NtfsTriggerProactiveScan.c)
 *     NtfsUntriggerProactiveScan @ 0x1C01DBC50 (NtfsUntriggerProactiveScan.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0204508 (NtfsSetPersistentVolumeState.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0254D00 (NtfsDeleteUsnSpecial.c)
 *     NtfsSetVcbDirtyFlag @ 0x1C0256A34 (NtfsSetVcbDirtyFlag.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsWriteLog @ 0x1C00C5140 (NtfsWriteLog.c)
 *     NtfsPinMappedData @ 0x1C00D9258 (NtfsPinMappedData.c)
 *     NtfsCleanupAttributeContext @ 0x1C00DA420 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00E00A0 (NtfsLookupInFileRecord.c)
 *     NtfsRestartChangeValue @ 0x1C013C284 (NtfsRestartChangeValue.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C0179370 (NtfsUpdateProjectedCorruptionState.c)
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
  __int64 v14; // r9
  __int64 v15; // rdx
  char v16; // cl
  __int64 v17; // r8
  unsigned int v18; // r11d
  __int16 v19; // r10
  unsigned int v20; // r14d
  int v21; // r8d
  unsigned __int16 v22; // dx
  __int64 v23; // rax
  __int64 v24; // rdx
  char v25; // cl
  __int64 v26; // r8
  __int64 v27; // rax
  LARGE_INTEGER v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  char v31; // cl
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // eax
  unsigned int v35; // eax
  unsigned int v36; // eax
  int v37; // [rsp+28h] [rbp-100h]
  char v38; // [rsp+70h] [rbp-B8h]
  _WORD v39[2]; // [rsp+74h] [rbp-B4h] BYREF
  char v40; // [rsp+78h] [rbp-B0h]
  unsigned int v41; // [rsp+7Ch] [rbp-ACh]
  struct _ERESOURCE *v42; // [rsp+80h] [rbp-A8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v44; // [rsp+90h] [rbp-98h]
  __int64 v45; // [rsp+98h] [rbp-90h]
  _QWORD v46[12]; // [rsp+A0h] [rbp-88h] BYREF

  v10 = 1;
  v38 = 1;
  v40 = 0;
  if ( !a2 || !*(_QWORD *)(a2 + 192) )
    return;
  *(_DWORD *)(a1 + 16) |= 0x4000u;
  memset(v46, 0, 0x58uLL);
  v11 = (struct _ERESOURCE *)(a2 + 6728);
  v42 = (struct _ERESOURCE *)(a2 + 6728);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6728)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6728), 1u);
    v40 = 1;
  }
  if ( (unsigned __int8)NtfsLookupInFileRecord(
                          a1,
                          *(_QWORD *)(*(_QWORD *)(a2 + 192) + 168LL),
                          0LL,
                          0LL,
                          0,
                          0LL,
                          0,
                          (__int64)v46) )
  {
    v13 = v46[0] + *(unsigned __int16 *)(v46[0] + 20LL);
    v45 = v13;
    v14 = *(_QWORD *)(a2 + 192);
    if ( v46[6] )
    {
      v16 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 96LL) + 492LL);
      v17 = *(unsigned int *)(v46[4] + 16LL);
    }
    else
    {
      v15 = *(_QWORD *)(v14 + 168);
      v16 = *(_BYTE *)(*(_QWORD *)(v15 + 96) + 492LL);
      v17 = *(unsigned int *)(v15 + 8);
    }
    NtfsPinMappedData(
      a1,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 96LL) + 48LL),
      v17 << v16,
      *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(v14 + 168) + 96LL) + 360LL),
      &v46[2]);
    FileOffset = (LARGE_INTEGER)v46[1];
    v44 = 10LL;
    v18 = LODWORD(v46[0]) - LODWORD(v46[1]);
    LODWORD(v45) = LODWORD(v46[0]) - LODWORD(v46[1]);
    LODWORD(v44) = *(unsigned __int16 *)(v46[0] + 20LL) + 10;
    v19 = *(_WORD *)(v13 + 10);
    v20 = *(_DWORD *)(a2 + 6836);
    v12 = (unsigned __int16)(a4 & a3);
    LOWORD(v12) = v19 & ~a3 | v12;
    v39[0] = v12;
    v21 = *(_DWORD *)(a2 + 6832) & 1;
    v22 = v12;
    if ( v21 )
    {
      v22 = v12;
      if ( (*(_DWORD *)(a2 + 4) & 2) == 0 )
      {
        if ( (a3 & 0x100) == 0 )
        {
          if ( (v20 & 1) != 0 )
            LOWORD(v12) = v12 | 0x100;
          else
            LOWORD(v12) = v12 & 0xFEFF;
          v22 = v12;
          v39[0] = v12;
        }
        if ( (a3 & 0x200) == 0 )
        {
          v12 = v22;
          if ( (v20 & 4) != 0 )
            LOWORD(v12) = v22 | 0x200;
          else
            LOWORD(v12) = v22 & 0xFDFF;
          v39[0] = v12;
          v22 = v12;
        }
      }
    }
    if ( !v21 || (*(_DWORD *)(a2 + 4) & 2) != 0 )
    {
      if ( (a4 & a3 & 0x300) == 0 )
      {
LABEL_11:
        if ( v22 == v19 )
        {
          v11 = v42;
          if ( a6 )
            *a6 = v12;
        }
        else
        {
          if ( a5 )
          {
            v23 = *(_QWORD *)(a2 + 192);
            if ( v46[6] )
            {
              v25 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v23 + 168) + 96LL) + 492LL);
              v26 = *(unsigned int *)(v46[4] + 16LL);
            }
            else
            {
              v24 = *(_QWORD *)(v23 + 168);
              v25 = *(_BYTE *)(*(_QWORD *)(v24 + 96) + 492LL);
              v26 = *(unsigned int *)(v24 + 8);
            }
            v27 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(a2 + 48),
                    v46[2],
                    7,
                    (__int64)v39,
                    2,
                    7,
                    *(unsigned __int16 *)(v46[0] + 20LL) + v46[0] + 10LL,
                    2,
                    v26 << v25,
                    LOWORD(v46[0]) - LOWORD(v46[1]),
                    v44,
                    *(_DWORD *)(a2 + 360));
            v28 = FileOffset;
            *(_QWORD *)(FileOffset.QuadPart + 8) = v27;
            v18 = v45;
          }
          else
          {
            v28 = FileOffset;
          }
          LOBYTE(v37) = 0;
          ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))NtfsRestartChangeValue)(
            (LARGE_INTEGER)v28.QuadPart,
            v18,
            (unsigned int)v44,
            v39,
            2,
            v37);
          if ( a6 )
            *a6 = v39[0];
          if ( !a5 )
          {
            v29 = *(_QWORD *)(a2 + 192);
            if ( v46[6] )
            {
              v31 = *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v29 + 168) + 96LL) + 492LL);
              v32 = *(unsigned int *)(v46[4] + 16LL);
            }
            else
            {
              v30 = *(_QWORD *)(v29 + 168);
              v31 = *(_BYTE *)(*(_QWORD *)(v30 + 96) + 492LL);
              v32 = *(unsigned int *)(v30 + 8);
            }
            FileOffset.QuadPart = v32 << v31;
            CcSetDirtyPinnedData((PVOID)v46[2], 0LL);
            NtfsCleanupAttributeContext(v33, v46);
            v38 = 0;
            CcFlushCache(
              (PSECTION_OBJECT_POINTERS)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 272LL) + 16LL),
              &FileOffset,
              *(_DWORD *)(a2 + 360),
              0LL);
          }
          v12 = 1LL;
          if ( (*(_DWORD *)(a2 + 6832) & 1) != 0 && (*(_DWORD *)(a2 + 4) & 2) == 0 )
          {
            v41 = v20;
            v34 = (v39[0] & 1) != 0 ? v20 | 0x10 : v20 & 0xFFFFFFEF;
            v41 = v34;
            v35 = (v39[0] & 0x100) != 0 ? v34 | 1 : v34 & 0xFFFFFFFE;
            v41 = v35;
            v36 = (v39[0] & 0x200) != 0 ? v35 | 4 : v35 & 0xFFFFFFFB;
            v41 = v36;
            if ( v36 != v20 )
            {
              *(_DWORD *)(a2 + 6836) = v36;
              NtfsUpdateProjectedCorruptionState(a1, a2);
            }
          }
          v11 = v42;
        }
        v10 = v38;
        goto LABEL_60;
      }
      v12 = v22;
    }
    else
    {
      v12 = v22;
      if ( (v22 & 0x300) == 0 && (v20 & 2) == 0 )
      {
        LOWORD(v12) = v22 & 0xFFFE;
LABEL_18:
        v39[0] = v12;
        v22 = v12;
        goto LABEL_11;
      }
    }
    LOWORD(v12) = v12 | 1;
    goto LABEL_18;
  }
LABEL_60:
  if ( v40 )
    ExReleaseResourceLite(v11);
  if ( v10 )
    NtfsCleanupAttributeContext(v12, v46);
  *(_DWORD *)(a1 + 16) &= ~0x4000u;
}
