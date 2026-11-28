/*
 * XREFs of NtfsPinMftRecord @ 0x1C01197B4
 * Callers:
 *     NtfsDeallocateMftRecord @ 0x1C0117578 (NtfsDeallocateMftRecord.c)
 *     NtfsCreateNewFile @ 0x1C0119DC0 (NtfsCreateNewFile.c)
 *     NtfsCloneFileRecord @ 0x1C017622C (NtfsCloneFileRecord.c)
 *     PinMftRecordForRestart @ 0x1C0178E24 (PinMftRecordForRestart.c)
 *     NtfsInitializeFileInDirectory @ 0x1C017E6C0 (NtfsInitializeFileInDirectory.c)
 *     NtfsInitializeDirectory @ 0x1C0181500 (NtfsInitializeDirectory.c)
 *     NtOfsCreateIndex @ 0x1C019AD88 (NtOfsCreateIndex.c)
 *     NtfsCleanFileAndDirectoryMetadataWorker @ 0x1C01EEAB0 (NtfsCleanFileAndDirectoryMetadataWorker.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0201DAC (NtfsBuildNormalizedName2.c)
 *     NtfsLookupLcnWorker @ 0x1C021A700 (NtfsLookupLcnWorker.c)
 *     NtfsProcessRepairVerbBadFRS @ 0x1C024341C (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsProcessRepairVerbConnect @ 0x1C024438C (NtfsProcessRepairVerbConnect.c)
 *     NtfsProcessRepairVerbFRSAllocate @ 0x1C02463F8 (NtfsProcessRepairVerbFRSAllocate.c)
 *     NtfsProcessRepairVerbInvalidSid @ 0x1C02481B8 (NtfsProcessRepairVerbInvalidSid.c)
 *     NtfsProcessRepairVerbOrphanChildFRS @ 0x1C0249000 (NtfsProcessRepairVerbOrphanChildFRS.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000B170 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001C4B4 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0050210 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPinStream @ 0x1C0118D4C (NtfsPinStream.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01FE904 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  unsigned int v17; // eax
  char v18; // r9
  int v19; // ecx
  int v20; // edx
  __int64 v21; // rdi
  _DWORD *v22; // rdi
  char v23; // al
  bool v24; // cf
  void *v25; // rcx
  _OWORD *v26; // rax

  v11.QuadPart = (*a3 & 0xFFFFFFFFFFFFLL) << *(_BYTE *)(a2 + 492);
  if ( FileOffset.QuadPart )
    *(_QWORD *)FileOffset.QuadPart = v11.QuadPart;
  v12 = *(unsigned int *)(a2 + 360);
  FileOffset = v11;
  v13 = *(_QWORD *)(a2 + 48);
  if ( v11.QuadPart < 0
    || (v14 = *(LARGE_INTEGER *)(v13 + 24), v11.QuadPart > v14.QuadPart)
    || (v15 = *(LARGE_INTEGER **)(v13 + 176), v16 = v15[978], v11.QuadPart > v16.QuadPart)
    || v12 > v14.QuadPart - v11.QuadPart
    || v12 > v16.QuadPart - v11.QuadPart )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329405, a4, *(_QWORD *)(v13 + 168) + 8LL, *(_QWORD *)(v13 + 168), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x64000506BDLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 329405LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v13 + 168) + 8, *(_QWORD *)(v13 + 168), 329405LL);
  }
  if ( (*(_DWORD *)(v13 + 496) & 1) != 0 )
    FileOffset.QuadPart = v11.QuadPart - v15[244].QuadPart;
  LOBYTE(v17) = CcPinRead(*(PFILE_OBJECT *)(v13 + 264), &FileOffset, v12, *(_DWORD *)(a1 + 8) & 1, Bcb, Buffer);
  if ( !(_BYTE)v17 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329431LL);
  if ( !a4 )
  {
    LOBYTE(v17) = FileSignature;
    if ( *(_DWORD *)*Buffer != FileSignature )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 1508173, v18, (__int64)a3, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1360017034DLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 1508173LL);
      NtfsRaiseStatusInternal(a1, -1073741566, (int)a3, 0, 1508173LL);
    }
  }
  if ( *(_DWORD *)(a2 + 256) )
  {
    v19 = *(_DWORD *)a3;
    v20 = *(_DWORD *)(a1 + 288);
    if ( v20 == 1 )
      goto LABEL_20;
    if ( *(_DWORD *)(a1 + 288) != 2 )
    {
      if ( *(_DWORD *)(a1 + 288) != 3 )
      {
        if ( *(_DWORD *)(a1 + 288) != 4 )
          goto LABEL_21;
        v21 = a1 + 344;
        if ( *(_DWORD *)(*(_QWORD *)(a1 + 344) + 44LL) == v19 )
          goto LABEL_22;
      }
      v21 = a1 + 328;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 328) + 44LL) == v19 )
        goto LABEL_22;
    }
    v21 = a1 + 312;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 312) + 44LL) != v19 )
    {
LABEL_20:
      v21 = a1 + 296;
      if ( *(_DWORD *)(*(_QWORD *)(a1 + 296) + 44LL) != v19 )
LABEL_21:
        v21 = 0LL;
    }
LABEL_22:
    if ( v21 )
    {
      v25 = *(void **)(v21 + 8);
      if ( v25 )
      {
        CcUnpinData(v25);
        *(_QWORD *)(v21 + 8) = 0LL;
        v20 = *(_DWORD *)(a1 + 288);
      }
      *(_DWORD *)(a1 + 288) = v20 - 1;
      v26 = (_OWORD *)(16LL * (unsigned int)(v20 - 1) + a1 + 296);
      if ( v26 != (_OWORD *)v21 )
        *(_OWORD *)v21 = *v26;
    }
    v22 = *Buffer;
    v23 = *(_BYTE *)(a1 + 24);
    v24 = v23 == 3;
    LOBYTE(v17) = v23 - 3;
    if ( !v24 && (_BYTE)v17 != 1 && *(_DWORD *)(a1 + 288) < 4u )
    {
      v17 = *((unsigned __int16 *)v22 + 10);
      if ( v17 > ((2 * (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 360LL) >> 9) + 51) & 0xFFFFFFF8) )
      {
        v17 = *(_DWORD *)a3;
        if ( v22[11] == *(_DWORD *)a3 )
        {
          *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = CcRemapBcb(*Bcb);
          v17 = 2 * *(_DWORD *)(a1 + 288);
          *(_QWORD *)(a1 + 16LL * (unsigned int)(*(_DWORD *)(a1 + 288))++ + 296) = v22;
        }
      }
    }
  }
  return v17;
}
