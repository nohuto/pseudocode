/*
 * XREFs of NtfsWriteBytes @ 0x1C001CDE8
 * Callers:
 *     NtfsCreateNonresidentWithValue @ 0x1C00B7C4C (NtfsCreateNonresidentWithValue.c)
 *     NtfsAllocateClustersPriv @ 0x1C00BC01C (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x1C00C5044 (NtfsDeallocateClusters.c)
 *     NtfsSetSparse @ 0x1C0124128 (NtfsSetSparse.c)
 *     NtfsExtendDataStream @ 0x1C01287B0 (NtfsExtendDataStream.c)
 *     NtfsChangeVolumeSize @ 0x1C01ED734 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsNonCachedIo @ 0x1C000FEB0 (NtfsNonCachedIo.c)
 *     NtfsInitializeIoContext @ 0x1C0018620 (NtfsInitializeIoContext.c)
 *     NtfsBuildZeroMdl @ 0x1C001CD08 (NtfsBuildZeroMdl.c)
 *     NtfsFreeIoContext @ 0x1C001E2A0 (NtfsFreeIoContext.c)
 *     NtfsRaiseStatusInternal @ 0x1C0024304 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  ULONG v9; // r15d
  PMDL v10; // rsi
  char v11; // r12
  ULONG ByteCount; // r14d
  char *v13; // r13
  PIRP v14; // rax
  __int64 v15; // rcx
  PIRP v16; // rdi
  __int64 v17; // rdx
  __int16 v18; // ax
  bool v19; // cf
  int v20; // eax
  __int64 v21; // rdx
  struct _MDL *Mdl; // rax
  struct _MDL *v23; // rcx
  char v24; // [rsp+30h] [rbp-D8h]
  char v25; // [rsp+32h] [rbp-D6h]
  int v26; // [rsp+34h] [rbp-D4h]
  int v27; // [rsp+38h] [rbp-D0h]
  int v28; // [rsp+48h] [rbp-C0h]
  __int64 v29; // [rsp+60h] [rbp-A8h]
  _SLIST_ENTRY v30[9]; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+128h] [rbp+20h] BYREF

  StartingOffset = a4;
  v25 = *(_BYTE *)(a1 + 24);
  v24 = 0;
  v9 = a6;
  v26 = a6;
  v27 = 0;
  v10 = 0LL;
  memset(v30, 0, 0x58uLL);
  v11 = 0;
  v28 = *(_DWORD *)(a1 + 8) | 1;
  ByteCount = v28;
  v29 = *(_QWORD *)(a1 + 200);
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 8) = v28 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v30, 0);
  v13 = Buffer;
  v14 = IoBuildAsynchronousFsdRequest(
          4u,
          *(PDEVICE_OBJECT *)(*(_QWORD *)(a2 + 248) + 8LL),
          Buffer,
          v9,
          &StartingOffset,
          0LL);
  v16 = v14;
  if ( !v14 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799513LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799513LL);
    goto LABEL_23;
  }
  --*((_BYTE *)v14 + 67);
  *((_QWORD *)v14 + 23) -= 72LL;
  if ( v13 )
    goto LABEL_5;
  v10 = NtfsBuildZeroMdl(v15, v9);
  if ( !v10 )
  {
LABEL_23:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799540LL);
    Mdl = (struct _MDL *)NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799540LL);
    goto LABEL_26;
  }
  *((_QWORD *)v16 + 14) = 0LL;
  v11 = 1;
LABEL_5:
  while ( v9 )
  {
    ByteCount = v9;
    if ( !v11 )
    {
      v13 += v26 - v9;
      do
      {
        Mdl = IoAllocateMdl(v13, ByteCount, 0, 0, 0LL);
        v10 = Mdl;
        if ( Mdl )
        {
LABEL_19:
          MmProbeAndLockPages(Mdl, *((_BYTE *)v16 + 64), IoReadAccess);
          v24 = 1;
          v13 = Buffer;
          goto LABEL_9;
        }
LABEL_26:
        ByteCount = (ByteCount >> 1) & 0x7FFFF000;
        if ( Mdl )
          goto LABEL_19;
      }
      while ( ByteCount > 0x1000 );
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799571LL);
      v20 = NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799571LL);
LABEL_31:
      v20 |= 4u;
      v27 = v20;
      goto LABEL_12;
    }
    ByteCount = v10->ByteCount;
    if ( v9 < ByteCount )
      ByteCount = v9;
LABEL_9:
    if ( !v11 )
      *((_QWORD *)v16 + 14) = &v13[v26 - v9];
    MmMdlPageContentsState(v10, 1LL);
    *((_QWORD *)v16 + 1) = v10;
    v17 = *((_QWORD *)v16 + 23);
    *(_QWORD *)(v17 + 40) = *(_QWORD *)(*(_QWORD *)(a2 + 248) + 8LL);
    *(_DWORD *)(v17 + 8) = ByteCount;
    *(LARGE_INTEGER *)(v17 + 24) = StartingOffset;
    v18 = a7;
    *(_BYTE *)(v17 + 2) |= a7;
    *(_BYTE *)(a1 + 24) = 4;
    v19 = (v18 & 0x100) != 0;
    v20 = v27;
    if ( v19 )
      goto LABEL_31;
LABEL_12:
    NtfsNonCachedIo(a1, v16, a3, (_SLIST_ENTRY *)StartingOffset.QuadPart, ByteCount, v20);
    v21 = *((unsigned int *)v16 + 12);
    if ( (int)v21 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v21, 799656LL);
      NtfsRaiseStatusInternal(a1, *((_DWORD *)v16 + 12), 0, 0, 799656LL);
LABEL_35:
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225705LL, 799660LL);
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 799660LL);
      break;
    }
    if ( *((_QWORD *)v16 + 7) != ByteCount )
      goto LABEL_35;
    if ( !v11 )
    {
      MmUnlockPages(*((PMDL *)v16 + 1));
      v24 = 0;
      IoFreeMdl(*((PMDL *)v16 + 1));
    }
    *((_QWORD *)v16 + 1) = 0LL;
    v9 -= ByteCount;
    a6 = v9;
    StartingOffset.QuadPart += ByteCount;
    v13 = Buffer;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 200) = v29;
  *(_DWORD *)(a1 + 8) |= v28 & 0x80000030;
  *(_BYTE *)(a1 + 24) = v25;
  if ( !v11 )
  {
    v23 = (struct _MDL *)*((_QWORD *)v16 + 1);
    if ( v23 )
    {
      if ( v24 )
      {
        MmUnlockPages(v23);
        v23 = (struct _MDL *)*((_QWORD *)v16 + 1);
      }
      IoFreeMdl(v23);
    }
  }
  IoFreeIrp(v16);
  if ( v11 )
  {
    if ( (v10->MdlFlags & 5) == 1 )
      MmUnmapLockedPages(v10->MappedSystemVa, v10);
    IoFreeMdl(v10);
  }
}
