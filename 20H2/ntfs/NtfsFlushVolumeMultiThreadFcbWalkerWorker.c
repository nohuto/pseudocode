/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0048D30
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeIrpContextInternal @ 0x1C0003F50 (NtfsInitializeIrpContextInternal.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C0004550 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C00045E0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C0004CD0 (NtfsCleanupIrpContext.c)
 *     NtfsSetIrpContextVcb @ 0x1C000AC74 (NtfsSetIrpContextVcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0029250 (NtfsFlushVolumeFlushSingleFcb.c)
 *     __security_check_cookie @ 0x1C0032400 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C0032440 (__report_rangecheckfailure.c)
 *     memset @ 0x1C0033A80 (memset.c)
 *     NtfsAcquireFcbTableShared @ 0x1C01306C0 (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C01308A0 (NtfsReleaseFcbTable.c)
 *     NtfsCleanupFailedTransaction @ 0x1C0231E70 (NtfsCleanupFailedTransaction.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C0254AA0 (NtfsGetNextFcbTableEntry.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalkerWorker(__int64 a1)
{
  __int64 v1; // rsi
  __int64 v2; // r15
  char v3; // r14
  __int64 v4; // rbx
  ULONG_PTR v5; // rax
  char v6; // r12
  char v7; // r13
  __int64 v8; // rcx
  __int64 v9; // rcx
  int i; // r14d
  __int64 v11; // rax
  int v12; // ebx
  int v13; // eax
  char v14; // dl
  __int64 v15; // r8
  int j; // ecx
  int v17; // eax
  __int64 k; // rcx
  __int64 v19; // rbx
  __int64 v20; // rcx
  unsigned int m; // eax
  signed __int32 v22; // eax
  int v23; // [rsp+34h] [rbp-3A4h] BYREF
  char v24; // [rsp+38h] [rbp-3A0h]
  int v25; // [rsp+3Ch] [rbp-39Ch]
  char v26; // [rsp+40h] [rbp-398h]
  char v27; // [rsp+41h] [rbp-397h]
  char v28; // [rsp+42h] [rbp-396h]
  int v29; // [rsp+44h] [rbp-394h]
  __int64 v30; // [rsp+48h] [rbp-390h]
  _QWORD *v31; // [rsp+58h] [rbp-380h]
  _QWORD *v32; // [rsp+60h] [rbp-378h] BYREF
  ULONG_PTR v33; // [rsp+68h] [rbp-370h]
  __int64 v34; // [rsp+70h] [rbp-368h]
  _OWORD v35[2]; // [rsp+88h] [rbp-350h] BYREF
  __int64 v36; // [rsp+A8h] [rbp-330h]
  _QWORD v37[76]; // [rsp+B0h] [rbp-328h] BYREF
  _QWORD v38[16]; // [rsp+310h] [rbp-C8h] BYREF
  __int128 v39; // [rsp+390h] [rbp-48h]

  v1 = a1;
  memset(v35, 0, sizeof(v35));
  v36 = 0LL;
  v30 = a1;
  v2 = *(_QWORD *)a1;
  v34 = *(_QWORD *)a1;
  v23 = *(_DWORD *)(a1 + 100);
  memset(v37, 0, 0x258uLL);
  v31 = v37;
  v24 = 0;
  v3 = 0;
  v28 = 0;
  v25 = 16;
  v39 = 0LL;
  memset(v38, 0, sizeof(v38));
  KeEnterCriticalRegion();
  v4 = *(_QWORD *)(v1 + 152);
  v32 = v37;
  memset(v37, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(v4, 1, 0, (unsigned __int64 *)&v32) )
    *((_WORD *)v32 + 1) = 600;
  NtfsSetIrpContextVcb((__int64)v37, v2);
  LODWORD(v37[2]) |= 0x40000000u;
  v5 = NtfsInitializeTopLevelIrp((__int64)v35, 0, v2);
  v33 = v5;
  while ( !v3 )
  {
    NtfsUpdateIrpContextWithTopLevel((__int64)v37, v5);
    v6 = 0;
    v27 = 0;
    v7 = 1;
    v26 = 1;
    if ( !*(_DWORD *)(v1 + 96) )
    {
LABEL_6:
      while ( !v6 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(v1 + 40));
        if ( *(_BYTE *)(v1 + 32) )
        {
          v38[0] = v38[15];
          v38[15] = 0LL;
          LOBYTE(v39) = HIBYTE(v39);
          HIBYTE(v39) = 0;
          if ( v38[0] )
            v38[1] = 0LL;
        }
        else
        {
          NtfsAcquireFcbTableShared(v8, v2);
          v25 = 0;
          for ( i = 0; i < 16; v25 = i )
          {
            if ( v7 )
            {
              v38[i] = NtfsGetNextFcbTableEntry(v2, v1 + 24);
              v7 = 0;
              v26 = 0;
            }
            else if ( i )
            {
              v38[i] = NtfsGetNextFcbTableEntry(v2, v1 + 24);
            }
            else
            {
              v38[0] = v38[15];
              v38[15] = 0LL;
              HIBYTE(v39) = 0;
              LOBYTE(v39) = 1;
            }
            v11 = v38[i];
            if ( !v11 )
            {
              *(_BYTE *)(v1 + 32) = 1;
              break;
            }
            if ( !*((_BYTE *)&v39 + i) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v11 + 28));
              *((_BYTE *)&v39 + i) = 1;
              v1 = v30;
              v6 = v27;
              v7 = v26;
            }
            ++i;
          }
          NtfsReleaseFcbTable(v9, v2);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v1 + 40));
        v12 = 0;
        v25 = 0;
        v13 = 0;
        v14 = BYTE1(v23);
        while ( v13 < 15 )
        {
          if ( *(_DWORD *)(v1 + 96) )
            goto LABEL_33;
          v15 = v38[v13];
          if ( !v15 )
          {
            v6 = 1;
            v27 = 1;
            goto LABEL_6;
          }
          BYTE1(v23) = (v14 ^ (4 * *((_BYTE *)&v39 + v13))) & 4 ^ v14;
          NtfsFlushVolumeFlushSingleFcb(
            (__int64)v37,
            v2,
            v15,
            (unsigned __int8 *)&v23,
            *(_DWORD *)(v1 + 16),
            *(volatile signed __int32 **)(v1 + 8));
          v14 = BYTE1(v23);
          *((_BYTE *)&v39 + v12++) = (v23 & 0x400) != 0;
          v25 = v12;
          v13 = v12;
        }
      }
      v25 = 0;
      for ( j = 0; j < 16; v25 = j )
        v38[j++] = 0LL;
    }
LABEL_33:
    v17 = 0;
    for ( k = 0LL; ; ++k )
    {
      v29 = v17;
      if ( k >= 16 )
        break;
      if ( *((_BYTE *)&v39 + k) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v38[k] + 28LL));
        if ( (unsigned __int64)k >= 0x10 )
          _report_rangecheckfailure();
        *((_BYTE *)&v39 + k) = 0;
        v17 = v29;
      }
      ++v17;
    }
    if ( (v23 & 0x2000) != 0 )
    {
      if ( v25 < 16 )
      {
        _mm_lfence();
        v19 = v38[v25];
        v20 = v19;
        if ( *(_WORD *)v19 != 1794 )
          v20 = *(_QWORD *)(v19 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v20 + 112));
        for ( m = 0; m < 2; ++m )
        {
          if ( v37[m + 5] == v19 )
            v37[m + 5] = 0LL;
        }
      }
      BYTE1(v23) &= ~0x20u;
    }
    if ( (v23 & 0x1000) != 0 )
    {
      if ( v25 < 16 )
        NtfsReleaseFcbEx((__int64)v37, v38[v25], 0);
      BYTE1(v23) &= ~0x10u;
    }
    NtfsCleanupIrpContext((__int64)v37, 1);
    v22 = _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 20), 0xFFFFFFFF);
    v1 = v30;
    if ( v22 == 1 )
      KeSetEvent((PRKEVENT)(v30 + 128), 0, 0);
    if ( v24 )
    {
      v1 = 0LL;
      v30 = 0LL;
      v3 = 1;
      v28 = 1;
    }
    else
    {
      KeWaitForSingleObject((PVOID)(v1 + 104), Executive, 0, 0, 0LL);
      v24 = 1;
      v3 = v28;
    }
    v5 = v33;
  }
  KeLeaveCriticalRegion();
}
