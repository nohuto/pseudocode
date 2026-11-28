/*
 * XREFs of NtfsFlushVolumeMultiThreadFcbWalkerWorker @ 0x1C0044AF0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsInitializeLocalIrpContext @ 0x1C000A248 (NtfsInitializeLocalIrpContext.c)
 *     NtfsUpdateIrpContextWithTopLevel @ 0x1C000AE90 (NtfsUpdateIrpContextWithTopLevel.c)
 *     NtfsInitializeTopLevelIrp @ 0x1C000B200 (NtfsInitializeTopLevelIrp.c)
 *     NtfsCleanupIrpContext @ 0x1C000B5C0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C00128FC (NtfsSetIrpContextVcb.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C00265A8 (NtfsFlushVolumeFlushSingleFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     __report_rangecheckfailure @ 0x1C0030B90 (__report_rangecheckfailure.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsReleaseFcbTable @ 0x1C00F9E24 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C0117A20 (NtfsAcquireFcbTableShared.c)
 *     NtfsCleanupFailedTransaction @ 0x1C01FA434 (NtfsCleanupFailedTransaction.c)
 *     NtfsGetNextFcbTableEntry @ 0x1C021F3DC (NtfsGetNextFcbTableEntry.c)
 */

void __fastcall NtfsFlushVolumeMultiThreadFcbWalkerWorker(__int64 a1)
{
  __int64 v2; // r13
  char v3; // si
  ULONG_PTR v4; // rax
  char v5; // r14
  char v6; // r15
  __int64 v7; // rcx
  int v8; // eax
  int v9; // esi
  __int64 v10; // rcx
  int v11; // edx
  int v12; // r12d
  int v13; // esi
  int v14; // eax
  int v15; // ecx
  __int64 v16; // r8
  int v17; // eax
  int v18; // ecx
  int v19; // eax
  __int64 i; // rcx
  __int64 v21; // rdi
  __int64 v22; // rcx
  unsigned int j; // eax
  signed __int32 v24; // eax
  int v25; // [rsp+34h] [rbp-384h] BYREF
  char v26; // [rsp+38h] [rbp-380h]
  int v27; // [rsp+3Ch] [rbp-37Ch]
  char v28; // [rsp+40h] [rbp-378h]
  char v29; // [rsp+41h] [rbp-377h]
  char v30; // [rsp+42h] [rbp-376h]
  int v31; // [rsp+44h] [rbp-374h]
  __int64 v32; // [rsp+48h] [rbp-370h]
  _BYTE *v33; // [rsp+58h] [rbp-360h]
  ULONG_PTR v34; // [rsp+60h] [rbp-358h]
  __int64 v35; // [rsp+68h] [rbp-350h]
  _BYTE v36[48]; // [rsp+80h] [rbp-338h] BYREF
  _BYTE v37[12]; // [rsp+B0h] [rbp-308h] BYREF
  int v38; // [rsp+BCh] [rbp-2FCh]
  _QWORD v39[67]; // [rsp+D8h] [rbp-2E0h]
  _QWORD v40[16]; // [rsp+2F0h] [rbp-C8h] BYREF
  __int64 v41; // [rsp+370h] [rbp-48h]
  __int64 v42; // [rsp+378h] [rbp-40h]

  memset(v36, 0, 0x28uLL);
  v32 = a1;
  v35 = *(_QWORD *)a1;
  v2 = v35;
  v25 = *(_DWORD *)(a1 + 100);
  v33 = v37;
  v26 = 0;
  v3 = 0;
  v30 = 0;
  v27 = 16;
  v41 = 0LL;
  v42 = 0LL;
  memset(v40, 0, sizeof(v40));
  KeEnterCriticalRegion();
  NtfsInitializeLocalIrpContext(*(_QWORD *)(a1 + 152), (__int64)v37);
  NtfsSetIrpContextVcb((__int64)v37, v35);
  v38 |= 0x40000000u;
  v4 = NtfsInitializeTopLevelIrp((ULONG_PTR)v36, 0, 0);
  v34 = v4;
  while ( !v3 )
  {
    NtfsUpdateIrpContextWithTopLevel((__int64)v37, v4);
    v5 = 0;
    v29 = 0;
    v6 = 1;
    v28 = 1;
    if ( !*(_DWORD *)(a1 + 96) )
    {
LABEL_4:
      while ( !v5 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a1 + 40));
        if ( *(_BYTE *)(a1 + 32) )
        {
          v40[0] = v40[15];
          v40[15] = 0LL;
          LOBYTE(v41) = HIBYTE(v42);
          HIBYTE(v42) = 0;
          if ( v40[0] )
            v40[1] = 0LL;
        }
        else
        {
          NtfsAcquireFcbTableShared(v7, v2);
          v27 = 0;
          v8 = 0;
          v9 = 0;
          v10 = 0LL;
          v11 = 0;
          v12 = 0;
          while ( v8 < 16 )
          {
            if ( v6 )
            {
              v40[v9] = NtfsGetNextFcbTableEntry(v2, a1 + 24);
              v6 = 0;
              v28 = 0;
            }
            else if ( (_DWORD)v10 )
            {
              v40[v12] = NtfsGetNextFcbTableEntry(v2, a1 + 24);
              v9 = v12;
            }
            else
            {
              v40[v11] = v40[15];
              v40[15] = 0LL;
              HIBYTE(v42) = 0;
              *((_BYTE *)&v41 + v11) = 1;
              v9 = v11;
            }
            v10 = v40[v9];
            if ( !v10 )
            {
              *(_BYTE *)(a1 + 32) = 1;
              break;
            }
            if ( !*((_BYTE *)&v41 + v9) )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v10 + 28));
              *((_BYTE *)&v41 + v9) = 1;
              a1 = v32;
              v5 = v29;
              v6 = v28;
            }
            v8 = v9 + 1;
            v27 = v8;
            ++v9;
            v10 = (unsigned int)v8;
            v11 = v8;
            v12 = v8;
          }
          NtfsReleaseFcbTable(v10, v2);
        }
        ExReleaseFastMutex((PFAST_MUTEX)(a1 + 40));
        v13 = 0;
        v27 = 0;
        v14 = 0;
        v15 = 0;
        while ( v14 < 15 )
        {
          if ( *(_DWORD *)(a1 + 96) )
            goto LABEL_31;
          v16 = v40[v15];
          if ( !v16 )
          {
            v5 = 1;
            v29 = 1;
            goto LABEL_4;
          }
          BYTE1(v25) ^= (BYTE1(v25) ^ (4 * *((_BYTE *)&v41 + v15))) & 4;
          NtfsFlushVolumeFlushSingleFcb(
            (__int64)v37,
            v2,
            v16,
            (unsigned __int8 *)&v25,
            *(_DWORD *)(a1 + 16),
            *(volatile signed __int32 **)(a1 + 8));
          *((_BYTE *)&v41 + v13++) = (v25 & 0x400) != 0;
          v14 = v13;
          v27 = v13;
          v15 = v13;
        }
      }
      v27 = 0;
      v17 = 0;
      v18 = 0;
      while ( v17 < 16 )
      {
        v40[v18] = 0LL;
        v17 = v18 + 1;
        v27 = ++v18;
      }
    }
LABEL_31:
    v19 = 0;
    v31 = 0;
    for ( i = 0LL; i < 16; ++i )
    {
      if ( *((_BYTE *)&v41 + i) )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v40[i] + 28LL));
        if ( (unsigned __int64)i >= 0x10 )
          _report_rangecheckfailure();
        *((_BYTE *)&v41 + i) = 0;
        v19 = v31;
      }
      v31 = ++v19;
    }
    if ( (v25 & 0x2000) != 0 )
    {
      if ( v27 < 16 )
      {
        _mm_lfence();
        v21 = v40[v27];
        v22 = v21;
        if ( *(_WORD *)v21 != 1794 )
          v22 = *(_QWORD *)(v21 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v22 + 112));
        for ( j = 0; j < 2; ++j )
        {
          if ( v39[j] == v21 )
            v39[j] = 0LL;
        }
      }
      BYTE1(v25) &= ~0x20u;
    }
    if ( (v25 & 0x1000) != 0 )
    {
      if ( v27 < 16 )
        NtfsReleaseFcbEx((__int64)v37, v40[v27], 0);
      BYTE1(v25) &= ~0x10u;
    }
    NtfsCleanupIrpContext((__int64)v37, 1);
    v24 = _InterlockedExchangeAdd((volatile signed __int32 *)(v32 + 20), 0xFFFFFFFF);
    a1 = v32;
    if ( v24 == 1 )
      KeSetEvent((PRKEVENT)(v32 + 128), 0, 0);
    if ( v26 )
    {
      a1 = 0LL;
      v32 = 0LL;
      v3 = 1;
      v30 = 1;
    }
    else
    {
      KeWaitForSingleObject((PVOID)(a1 + 104), Executive, 0, 0, 0LL);
      v26 = 1;
      v3 = v30;
    }
    v4 = v34;
  }
  KeLeaveCriticalRegion();
}
