/*
 * XREFs of NtfsWriteBytes @ 0x1C0013ED8
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C003C390 (NtfsZeroDaxRange.c)
 *     NtfsSetSparse @ 0x1C00B0948 (NtfsSetSparse.c)
 *     NtfsDeallocateClusters @ 0x1C00B60E4 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C00B8A68 (NtfsAllocateClustersPriv.c)
 *     NtfsExtendDataStream @ 0x1C00EA02C (NtfsExtendDataStream.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00EC9F0 (NtfsCreateNonresidentWithValue.c)
 *     NtfsChangeVolumeSize @ 0x1C01BCA54 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsBuildZeroMdl @ 0x1C0013E14 (NtfsBuildZeroMdl.c)
 *     NtfsFreeIoContext @ 0x1C00143FC (NtfsFreeIoContext.c)
 *     NtfsInitializeIoContext @ 0x1C001449C (NtfsInitializeIoContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002D340 (memset.c)
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  ULONG v9; // r15d
  PMDL v10; // rsi
  char v11; // r12
  char *v12; // r13
  PIRP v13; // rax
  __int64 v14; // rcx
  PIRP v15; // rdi
  ULONG ByteCount; // r14d
  __int64 v17; // rdx
  __int16 v18; // ax
  bool v19; // cf
  int v20; // eax
  __int64 v21; // rdx
  char *v22; // r13
  struct _MDL *Mdl; // rax
  struct _MDL *v24; // rcx
  char v25; // [rsp+30h] [rbp-C8h]
  char v26; // [rsp+32h] [rbp-C6h]
  int v27; // [rsp+34h] [rbp-C4h]
  int v28; // [rsp+38h] [rbp-C0h]
  int v29; // [rsp+48h] [rbp-B0h]
  __int64 v30; // [rsp+60h] [rbp-98h]
  _BYTE v31[136]; // [rsp+70h] [rbp-88h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+118h] [rbp+20h] BYREF

  StartingOffset = a4;
  v26 = *(_BYTE *)(a1 + 28);
  v25 = 0;
  v9 = a6;
  v27 = a6;
  v28 = 0;
  v10 = 0LL;
  memset(v31, 0, 0x50uLL);
  v11 = 0;
  v29 = *(_DWORD *)(a1 + 8) | 1;
  v30 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 8) = v29 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v31, 0LL);
  v12 = Buffer;
  v13 = IoBuildAsynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 240) + 8LL),
          Buffer,
          v9,
          &StartingOffset,
          0LL);
  v15 = v13;
  if ( !v13 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799504LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799504LL);
  }
  --*((_BYTE *)v13 + 67);
  *((_QWORD *)v13 + 23) -= 72LL;
  if ( !v12 )
  {
    v10 = NtfsBuildZeroMdl(v14, v9);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799531LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799531LL);
    }
    *((_QWORD *)v15 + 14) = 0LL;
    v11 = 1;
  }
  while ( v9 )
  {
    ByteCount = v9;
    if ( v11 )
    {
      ByteCount = v10->ByteCount;
      if ( v9 < ByteCount )
        ByteCount = v9;
    }
    else
    {
      v22 = &v12[v27 - v9];
      while ( 1 )
      {
        Mdl = IoAllocateMdl(v22, ByteCount, 0, 0, 0LL);
        v10 = Mdl;
        if ( Mdl )
          break;
        ByteCount = (ByteCount >> 1) & 0x7FFFF000;
        if ( ByteCount <= 0x1000 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799562LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799562LL);
        }
      }
      MmProbeAndLockPages(Mdl, *((_BYTE *)v15 + 64), IoReadAccess);
      v25 = 1;
      v12 = Buffer;
    }
    if ( !v11 )
      *((_QWORD *)v15 + 14) = &v12[v27 - v9];
    MmMdlPageContentsState(v10, 1LL);
    *((_QWORD *)v15 + 1) = v10;
    v17 = *((_QWORD *)v15 + 23);
    *(_QWORD *)(v17 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 240) + 8LL);
    *(_DWORD *)(v17 + 8) = ByteCount;
    *(LARGE_INTEGER *)(v17 + 24) = StartingOffset;
    v18 = a7;
    *(_BYTE *)(v17 + 2) |= a7;
    *(_BYTE *)(a1 + 28) = 4;
    v19 = (v18 & 0x100) != 0;
    v20 = v28;
    if ( v19 )
    {
      v20 = v28 | 4;
      v28 |= 4u;
    }
    NtfsNonCachedIo(a1, (PMDL *)v15, a3, (LARGE_INTEGER *)StartingOffset.QuadPart, ByteCount, v20);
    v21 = *((unsigned int *)v15 + 12);
    if ( (int)v21 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v21, 799647LL);
      NtfsRaiseStatusInternal(a1, *((_DWORD *)v15 + 12), 0, 0, 799647LL);
    }
    if ( *((_QWORD *)v15 + 7) != ByteCount )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225705LL, 799651LL);
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 799651LL);
    }
    if ( !v11 )
    {
      MmUnlockPages(*((PMDL *)v15 + 1));
      v25 = 0;
      IoFreeMdl(*((PMDL *)v15 + 1));
    }
    *((_QWORD *)v15 + 1) = 0LL;
    v9 -= ByteCount;
    a6 = v9;
    StartingOffset.QuadPart += ByteCount;
    v12 = Buffer;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 168) = v30;
  *(_DWORD *)(a1 + 8) |= v29 & 0x80000030;
  *(_BYTE *)(a1 + 28) = v26;
  if ( !v11 )
  {
    v24 = (struct _MDL *)*((_QWORD *)v15 + 1);
    if ( v24 )
    {
      if ( v25 )
      {
        MmUnlockPages(v24);
        v24 = (struct _MDL *)*((_QWORD *)v15 + 1);
      }
      IoFreeMdl(v24);
    }
  }
  IoFreeIrp(v15);
  if ( v11 )
  {
    if ( (v10->MdlFlags & 5) == 1 )
      MmUnmapLockedPages(v10->MappedSystemVa, v10);
    IoFreeMdl(v10);
  }
}
