/*
 * XREFs of NtfsWriteBytes @ 0x1C0013A88
 * Callers:
 *     NtfsZeroDaxRange @ 0x1C00401FC (NtfsZeroDaxRange.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C00B51A4 (NtfsCreateNonresidentWithValue.c)
 *     NtfsExtendDataStream @ 0x1C00F1BBC (NtfsExtendDataStream.c)
 *     NtfsSetSparse @ 0x1C01054C4 (NtfsSetSparse.c)
 *     NtfsDeallocateClusters @ 0x1C010B210 (NtfsDeallocateClusters.c)
 *     NtfsAllocateClustersPriv @ 0x1C010E9F4 (NtfsAllocateClustersPriv.c)
 *     NtfsChangeVolumeSize @ 0x1C01DA870 (NtfsChangeVolumeSize.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsInitializeIoContext @ 0x1C00099A0 (NtfsInitializeIoContext.c)
 *     NtfsFreeIoContext @ 0x1C0013FF4 (NtfsFreeIoContext.c)
 *     NtfsBuildZeroMdl @ 0x1C0014094 (NtfsBuildZeroMdl.c)
 *     NtfsNonCachedIo @ 0x1C00161D0 (NtfsNonCachedIo.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 */

void __fastcall NtfsWriteBytes(__int64 a1, __int64 a2, __int64 a3, LARGE_INTEGER a4, char *Buffer, int a6, __int16 a7)
{
  ULONG v9; // r15d
  __int64 v10; // rsi
  char v11; // r12
  char *v12; // r13
  PIRP v13; // rax
  __int64 v14; // rcx
  PIRP v15; // rdi
  unsigned int v16; // r14d
  __int64 v17; // rdx
  __int16 v18; // ax
  bool v19; // cf
  char v20; // al
  __int64 v21; // rdx
  char *v22; // r13
  struct _MDL *Mdl; // rax
  struct _MDL *v24; // rcx
  char v25; // [rsp+30h] [rbp-D8h]
  char v26; // [rsp+32h] [rbp-D6h]
  int v27; // [rsp+34h] [rbp-D4h]
  char v28; // [rsp+38h] [rbp-D0h]
  int v29; // [rsp+48h] [rbp-C0h]
  __int64 v30; // [rsp+60h] [rbp-A8h]
  _SLIST_ENTRY v31[9]; // [rsp+70h] [rbp-98h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+128h] [rbp+20h] BYREF

  StartingOffset = a4;
  v26 = *(_BYTE *)(a1 + 24);
  v25 = 0;
  v9 = a6;
  v27 = a6;
  v28 = 0;
  v10 = 0LL;
  memset(v31, 0, 0x58uLL);
  v11 = 0;
  v29 = *(_DWORD *)(a1 + 8) | 1;
  v30 = *(_QWORD *)(a1 + 168);
  *(_QWORD *)(a1 + 168) = 0LL;
  *(_DWORD *)(a1 + 8) = v29 & 0x7FFFFFCF;
  NtfsInitializeIoContext(a1, v31, 0);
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
      NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799584LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799584LL);
  }
  --*((_BYTE *)v13 + 67);
  *((_QWORD *)v13 + 23) -= 72LL;
  if ( !v12 )
  {
    v10 = NtfsBuildZeroMdl(v14, v9);
    if ( !v10 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799611LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799611LL);
    }
    *((_QWORD *)v15 + 14) = 0LL;
    v11 = 1;
  }
  while ( v9 )
  {
    v16 = v9;
    if ( v11 )
    {
      v16 = *(_DWORD *)(v10 + 40);
      if ( v9 < v16 )
        v16 = v9;
    }
    else
    {
      v22 = &v12[v27 - v9];
      while ( 1 )
      {
        Mdl = IoAllocateMdl(v22, v16, 0, 0, 0LL);
        v10 = (__int64)Mdl;
        if ( Mdl )
          break;
        v16 = (v16 >> 1) & 0x7FFFF000;
        if ( v16 <= 0x1000 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 799642LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 799642LL);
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
    *(_DWORD *)(v17 + 8) = v16;
    *(LARGE_INTEGER *)(v17 + 24) = StartingOffset;
    v18 = a7;
    *(_BYTE *)(v17 + 2) |= a7;
    *(_BYTE *)(a1 + 24) = 4;
    v19 = (v18 & 0x100) != 0;
    v20 = v28;
    if ( v19 )
    {
      v20 = v28 | 4;
      v28 |= 4u;
    }
    NtfsNonCachedIo(a1, (int)v15, v16, v20);
    v21 = *((unsigned int *)v15 + 12);
    if ( (int)v21 < 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, v21, 799727LL);
      NtfsRaiseStatusInternal(a1, *((_DWORD *)v15 + 12), 0, 0, 799727LL);
    }
    if ( *((_QWORD *)v15 + 7) != v16 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225705LL, 799731LL);
      NtfsRaiseStatusInternal(a1, -1073741591, 0, 0, 799731LL);
    }
    if ( !v11 )
    {
      MmUnlockPages(*((PMDL *)v15 + 1));
      v25 = 0;
      IoFreeMdl(*((PMDL *)v15 + 1));
    }
    *((_QWORD *)v15 + 1) = 0LL;
    v9 -= v16;
    a6 = v9;
    StartingOffset.QuadPart += v16;
    v12 = Buffer;
  }
  NtfsFreeIoContext(a1);
  *(_QWORD *)(a1 + 168) = v30;
  *(_DWORD *)(a1 + 8) |= v29 & 0x80000030;
  *(_BYTE *)(a1 + 24) = v26;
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
    if ( (*(_BYTE *)(v10 + 10) & 5) == 1 )
      MmUnmapLockedPages(*(PVOID *)(v10 + 24), (PMDL)v10);
    IoFreeMdl((PMDL)v10);
  }
}
