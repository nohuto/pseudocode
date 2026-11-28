/*
 * XREFs of NtfsPinMftRecord @ 0x1C01175E8
 * Callers:
 *     NtfsInitializeDirectory @ 0x1C002C418 (NtfsInitializeDirectory.c)
 *     NtfsDeallocateMftRecord @ 0x1C0111D80 (NtfsDeallocateMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C011A610 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C01446B8 (NtfsCloneFileRecord.c)
 *     NtfsInitializeFileInDirectory @ 0x1C0154B04 (NtfsInitializeFileInDirectory.c)
 *     NtOfsCreateIndex @ 0x1C016C63C (NtOfsCreateIndex.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01B3A80 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsBuildNormalizedName2 @ 0x1C01C60EC (NtfsBuildNormalizedName2.c)
 *     NtfsLookupLcnWorker @ 0x1C01E18D0 (NtfsLookupLcnWorker.c)
 *     PinMftRecordForRestart @ 0x1C020A2C4 (PinMftRecordForRestart.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C020CBD8 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C020DB40 (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C020F958 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C0211640 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0212448 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C004BB30 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C0113EE8 (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01C2A04 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsPinMftRecord(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        char a4,
        PVOID *Bcb,
        PVOID *Buffer,
        LARGE_INTEGER FileOffset)
{
  LARGE_INTEGER v11; // r10
  LONGLONG v12; // r11
  __int64 v13; // r14
  LARGE_INTEGER v14; // rax
  LARGE_INTEGER *v15; // rdx
  LARGE_INTEGER v16; // rcx
  char v17; // r9
  unsigned int v18; // eax
  int v19; // ecx
  int v20; // edx
  __int64 v21; // rdi
  void *v22; // rcx
  _OWORD *v23; // rax
  _DWORD *v24; // rdi
  char v25; // al
  bool v26; // cf

  v11.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 484);
  if ( FileOffset.QuadPart )
    *(_QWORD *)FileOffset.QuadPart = v11.QuadPart;
  v12 = *(unsigned int *)(a2 + 352);
  FileOffset = v11;
  v13 = *(_QWORD *)(a2 + 48);
  if ( v11.QuadPart < 0
    || (v14 = *(LARGE_INTEGER *)(v13 + 24), v11.QuadPart > v14.QuadPart)
    || (v15 = *(LARGE_INTEGER **)(v13 + 176), v16 = v15[963], v11.QuadPart > v16.QuadPart)
    || v12 > v14.QuadPart - v11.QuadPart
    || v12 > v16.QuadPart - v11.QuadPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329128, a4, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000505A8LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329128LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 168) + 8, *(_QWORD *)(v13 + 168), 329128LL);
  }
  if ( (*(_DWORD *)(v13 + 496) & 1) != 0 )
    FileOffset.QuadPart = v11.QuadPart - v15[242].QuadPart;
  if ( !CcPinRead(*(PFILE_OBJECT *)(v13 + 264), &FileOffset, v12, *(_DWORD *)(a1 + 8) & 1, Bcb, Buffer) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225688LL, 329154LL);
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329154LL);
  }
  if ( !a4 && *(_DWORD *)*Buffer != FileSignature )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1508224, v17, (__int64)a3, 0LL, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x13600170380LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1508224LL);
    NtfsRaiseStatusInternal(a1, -1073741566, (int)a3, 0, 1508224LL);
  }
  v18 = EvaluateCurrentState((_DWORD **)&g_Feature_3095812408_63602544_FeatureDescriptorDetails);
  if ( !v18 && *(_DWORD *)(a2 + 248) )
  {
    v19 = *(_DWORD *)a3;
    v20 = *(_DWORD *)(a1 + 256);
    if ( v20 == 1 )
      goto LABEL_22;
    if ( *(_DWORD *)(a1 + 256) == 2 )
      goto LABEL_47;
    if ( *(_DWORD *)(a1 + 256) == 3 )
      goto LABEL_48;
    if ( *(_DWORD *)(a1 + 256) != 4 )
    {
LABEL_23:
      v21 = 0LL;
      goto LABEL_24;
    }
    v21 = a1 + 312;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != v19 )
    {
LABEL_48:
      v21 = a1 + 296;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v19 )
      {
LABEL_47:
        v21 = a1 + 280;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 280) + 44LL) != v19 )
        {
LABEL_22:
          v21 = a1 + 264;
          if ( *(_DWORD *)(*(_QWORD *)(a1 + 264) + 44LL) != v19 )
            goto LABEL_23;
        }
      }
    }
LABEL_24:
    if ( v21 )
    {
      v22 = *(void **)(v21 + 8);
      if ( v22 )
      {
        CcUnpinData(v22);
        *(_QWORD *)(v21 + 8) = 0LL;
        v20 = *(_DWORD *)(a1 + 256);
      }
      *(_DWORD *)(a1 + 256) = v20 - 1;
      v23 = (_OWORD *)(16LL * (unsigned int)(v20 - 1) + a1 + 264);
      if ( v23 != (_OWORD *)v21 )
        *(_OWORD *)v21 = *v23;
    }
    v24 = *Buffer;
    v25 = *(_BYTE *)(a1 + 24);
    v26 = v25 == 3;
    LOBYTE(v18) = v25 - 3;
    if ( !v26 && (_BYTE)v18 != 1 && *(_DWORD *)(a1 + 256) < 4u )
    {
      v18 = *((unsigned __int16 *)v24 + 10);
      if ( v18 > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 352LL) >> 9) + 51) & 0xFFFFFFF8) )
      {
        v18 = *(_DWORD *)a3;
        if ( v24[11] == *(_DWORD *)a3 )
        {
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 256) + 17LL)) = CcRemapBcb(*Bcb);
          v18 = 2 * *(_DWORD *)(a1 + 256);
          *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 256))++ + 264) = v24;
        }
      }
    }
  }
  return v18;
}
