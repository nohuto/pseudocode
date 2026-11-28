/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0046AA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C00198E0 (NtfsCleanupIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C001A820 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C001A8B0 (NtfsInitializeTopLevelIrp.c)
 *     NtfsInitializeIrpContextInternal @ 0x1C001A9C0 (NtfsInitializeIrpContextInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C001D53C (NtfsSetIrpContextVcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C0028248 (NtfsFlushVolumeFlushSingleFcb.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C002F680 (__report_rangecheckfailure.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsReleaseFcbTable @ 0x1C0145EF0 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0145F14 (NtfsAcquireFcbTableShared.c)
 *     NtfsCleanupFailedTransaction @ 0x1C020D02C (NtfsCleanupFailedTransaction.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C022A420 (NtfsGetNextFcbTableEntry.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalkerWorker(__int64 a1)
{
  __int64 v2; // r15
  char v3; // r14
  __int64 v4; // rbx
  ULONG_PTR v5; // r13
  char v6; // r14
  char v7; // r12
  __int64 v8; // rcx
  __int64 v9; // rcx
  int i; // ebx
  int v11; // ebx
  int j; // eax
  __int64 v13; // r8
  int k; // ecx
  int v15; // eax
  __int64 m; // rcx
  __int64 v17; // rbx
  __int64 v18; // rcx
  unsigned int n; // eax
  signed __int32 v20; // eax
  int v21; // [rsp+34h] [rbp-3A4h] BYREF
  char v22; // [rsp+38h] [rbp-3A0h]
  int v23; // [rsp+3Ch] [rbp-39Ch]
  char v24; // [rsp+40h] [rbp-398h]
  char v25; // [rsp+41h] [rbp-397h]
  char v26; // [rsp+42h] [rbp-396h]
  int v27; // [rsp+44h] [rbp-394h]
  __int64 v28; // [rsp+48h] [rbp-390h]
  _QWORD *v29; // [rsp+58h] [rbp-380h]
  unsigned __int64 v30[5]; // [rsp+60h] [rbp-378h] BYREF
  _BYTE v31[40]; // [rsp+88h] [rbp-350h] BYREF
  _QWORD v32[76]; // [rsp+B0h] [rbp-328h] BYREF
  _QWORD v33[16]; // [rsp+310h] [rbp-C8h] BYREF
  __int64 v34; // [rsp+390h] [rbp-48h]
  __int64 v35; // [rsp+398h] [rbp-40h]

  memset(v31, 0, sizeof(v31));
  v28 = a1;
  v2 = *(_QWORD *)a1;
  v30[1] = *(_QWORD *)a1;
  v21 = *(_DWORD *)(a1 + 100);
  memset(v32, 0, 0x258uLL);
  v29 = v32;
  v22 = 0;
  v3 = 0;
  v26 = 0;
  v23 = 16;
  v34 = 0LL;
  v35 = 0LL;
  memset(v33, 0, sizeof(v33));
  KeEnterCriticalRegion();
  v4 = *(_QWORD *)(a1 + 152);
  v30[0] = (unsigned __int64)v32;
  memset(v32, 0, 0x1F0uLL);
  if ( !(unsigned int)NtfsInitializeIrpContextInternal(v4, 1, 0, v30) )
    *(_WORD *)(v30[0] + 2) = 600;
  NtfsSetIrpContextVcb((__int64)v32, v2);
  HIDWORD(v32[1]) |= 0x40000000u;
  v5 = NtfsInitializeTopLevelIrp((ULONG_PTR)v31, 0, 0);
  v30[3] = v5;
  while ( !v3 )
  {
    NtfsUpdateIrpContextWithTopLevel((__int64)v32, v5);
    v6 = 0;
    v25 = 0;
    v7 = 1;
    v24 = 1;
    if ( !*(_DWORD *)(a1 + 96) )
    {
LABEL_6:
      while ( !v6 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a1 + 40));
        if ( *(_BYTE *)(a1 + 32) )
        {
          v33[0] = v33[15];
          v33[15] = 0LL;
          LOBYTE(v34) = HIBYTE(v35);
          HIBYTE(v35) = 0;
          if ( v33[0] )
            v33[1] = 0LL;
        }
        else
        {
          NtfsAcquireFcbTableShared(v8, v2);
          v23 = 0;
          for ( i = 0; i < 16; v23 = i )
          {
            if ( v7 )
            {
              v33[i] = NtfsGetNextFcbTableEntry(v2, a1 + 24);
              v7 = 0;
              v24 = 0;
            }
            else if ( i )
            {
              v33[i] = NtfsGetNextFcbTableEntry(v2, a1 + 24);
            }
            else
            {
              v33[0] = v33[15];
              v33[15] = 0LL;
              HIBYTE(v35) = 0;
              LOBYTE(v34) = 1;
              i = 0;
            }
            v9 = v33[i];
            if ( !v9 )
            {
              *(_BYTE *)(a1 + 32) = 1;
              break;
            }
            if ( !*((_BYTE *)&v34 + i) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v9 + 28));
              *((_BYTE *)&v34 + i) = 1;
              a1 = v28;
              v6 = v25;
              v7 = v24;
            }
            ++i;
          }
          NtfsReleaseFcbTable(v9, v2);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(a1 + 40));
        v11 = 0;
        for ( j = 0; ; j = v11 )
        {
          v23 = v11;
          if ( j >= 15 )
            break;
          if ( *(_DWORD *)(a1 + 96) )
            goto LABEL_33;
          v13 = v33[j];
          if ( !v13 )
          {
            v6 = 1;
            v25 = 1;
            goto LABEL_6;
          }
          BYTE1(v21) ^= (BYTE1(v21) ^ (4 * *((_BYTE *)&v34 + j))) & 4;
          NtfsFlushVolumeFlushSingleFcb(
            (__int64)v32,
            v2,
            v13,
            (char *)&v21,
            *(_DWORD *)(a1 + 16),
            *(volatile signed __int32 **)(a1 + 8));
          *((_BYTE *)&v34 + v11++) = (v21 & 0x400) != 0;
        }
      }
      v23 = 0;
      for ( k = 0; k < 16; v23 = k )
        v33[k++] = 0LL;
    }
LABEL_33:
    v15 = 0;
    for ( m = 0LL; ; ++m )
    {
      v27 = v15;
      if ( m >= 16 )
        break;
      if ( *((_BYTE *)&v34 + m) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v33[m] + 28LL));
        if ( (unsigned __int64)m >= 0x10 )
          _report_rangecheckfailure();
        *((_BYTE *)&v34 + m) = 0;
        v15 = v27;
      }
      ++v15;
    }
    if ( (v21 & 0x2000) != 0 )
    {
      if ( v23 < 16 )
      {
        _mm_lfence();
        v17 = v33[v23];
        v18 = v17;
        if ( *(_WORD *)v17 != 1794 )
          v18 = *(_QWORD *)(v17 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 112));
        for ( n = 0; n < 2; ++n )
        {
          if ( v32[n + 5] == v17 )
            v32[n + 5] = 0LL;
        }
      }
      BYTE1(v21) &= ~0x20u;
    }
    if ( (v21 & 0x1000) != 0 )
    {
      if ( v23 < 16 )
        NtfsReleaseFcbEx((__int64)v32, v33[v23], 0);
      BYTE1(v21) &= ~0x10u;
    }
    NtfsCleanupIrpContext((__int64)v32, 1);
    v20 = _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 20), 0xFFFFFFFF);
    a1 = v28;
    if ( v20 == 1 )
      KeSetEvent((PRKEVENT)(v28 + 128), 0, 0);
    if ( v22 )
    {
      a1 = 0LL;
      v28 = 0LL;
      v3 = 1;
      v26 = 1;
    }
    else
    {
      KeWaitForSingleObject((PVOID)(a1 + 104), Executive, 0, 0, 0LL);
      v22 = 1;
      v3 = v26;
    }
  }
  KeLeaveCriticalRegion();
}
