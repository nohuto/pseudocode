/*
 * XREFs of NtfsDeleteStorageReserve @ 0x1C0228F1C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C012C768 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0019610 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C001B2F0 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C002F640 (__security_check_cookie.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F71C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F9C0 (NtfsReleaseStorageReserveTable.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F9E4 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002FA08 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     memset @ 0x1C0030000 (memset.c)
 *     NtfsIterateMft @ 0x1C00AD890 (NtfsIterateMft.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C00B0FD4 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     NtfsAddStructToRollbackList @ 0x1C00EFF50 (NtfsAddStructToRollbackList.c)
 *     NtfsEffectiveMode @ 0x1C00F8EA0 (NtfsEffectiveMode.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C013307C (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C0135A4C (NtfsCalculateVcbStorageReserveFields.c)
 */

__int64 __fastcall NtfsDeleteStorageReserve(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 i; // rcx
  unsigned int v8; // ebx
  unsigned int v9; // edi
  __int64 *v10; // r8
  unsigned int v11; // esi
  __int64 v12; // r8
  __int64 v13; // r14
  unsigned int v14; // edx
  int v15; // ebx
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rax
  char v19; // dl
  int v20; // r12d
  int v21; // eax
  int v22; // esi
  __int64 v23; // rdi
  __int64 v24; // rdx
  unsigned int v25; // edi
  unsigned int v26; // ebx
  char *PoolWithTag; // r12
  char *v28; // r9
  char *v29; // r10
  signed int v30; // edx
  unsigned __int16 v31; // r8
  __int64 v32; // rcx
  int v33; // eax
  unsigned int v34; // ebx
  PSLIST_ENTRY v35; // rax
  __int64 Next_high; // rcx
  __int64 v37; // rdi
  char v38; // [rsp+40h] [rbp-B8h]
  char v39; // [rsp+41h] [rbp-B7h]
  char v40; // [rsp+42h] [rbp-B6h]
  char v41; // [rsp+43h] [rbp-B5h]
  int v42; // [rsp+44h] [rbp-B4h]
  __int64 v43; // [rsp+50h] [rbp-A8h] BYREF
  int v44; // [rsp+58h] [rbp-A0h]
  int v45; // [rsp+5Ch] [rbp-9Ch]
  __int64 v46; // [rsp+60h] [rbp-98h] BYREF
  unsigned int v47; // [rsp+68h] [rbp-90h]
  int v48; // [rsp+6Ch] [rbp-8Ch]
  __int64 *v49; // [rsp+70h] [rbp-88h]
  __int64 v50; // [rsp+78h] [rbp-80h] BYREF
  __int64 *v51; // [rsp+80h] [rbp-78h] BYREF
  __int64 v52; // [rsp+88h] [rbp-70h]
  char *v53; // [rsp+90h] [rbp-68h]
  char *v54; // [rsp+98h] [rbp-60h]
  __int64 v55; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v56; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v57; // [rsp+B0h] [rbp-48h]
  int v58; // [rsp+B8h] [rbp-40h]

  v56 = 0LL;
  v57 = 0LL;
  v58 = 0;
  v40 = 0;
  v38 = 0;
  v39 = 0;
  v41 = 0;
  v42 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v51 = 0LL;
  v52 = 0LL;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v43, &v55, (__int64)&v50, (__int64)&v46, 1);
  if ( (unsigned int)(v5 - 2) <= 2 || v5 == 6 )
  {
    if ( NtfsEffectiveMode((__int64)a2) )
    {
      if ( !v46 || (i = 512LL, (*(_WORD *)(v46 + 104) & 0x200) == 0) )
      {
        v8 = -1073741790;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 4523359LL);
        NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, a2 != 0LL, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4523360LL);
        return v8;
      }
    }
    v9 = *(_DWORD *)(v4 + 16);
    v10 = (__int64 *)*((_QWORD *)a2 + 3);
    v49 = v10;
    if ( v9 - 1 > 2 )
    {
      if ( !v9 )
      {
        v56 = 1LL;
        v57 = 16LL;
        v9 = 16;
        v10 = &v56;
        v49 = &v56;
      }
      if ( !*(_DWORD *)v10 )
      {
        v11 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_20;
        v12 = 4523405LL;
        goto LABEL_19;
      }
      if ( *(_DWORD *)v10 != 1 )
      {
        v11 = -1073741637;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_20;
        v12 = 4523411LL;
        goto LABEL_19;
      }
      if ( v9 < 0x10 )
      {
        v11 = -1073741789;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_20;
        v12 = 4523421LL;
        goto LABEL_19;
      }
      i = *((unsigned int *)v10 + 2);
      if ( i != ((i + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned int)i < 0x10
        || (unsigned int)i > v9
        || (v14 = *((_DWORD *)v10 + 3), v14 > (v9 - (unsigned int)i) >> 2)
        || v14 > 0xF )
      {
        v11 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_20;
        v12 = 4523431LL;
        goto LABEL_19;
      }
      if ( v14 )
      {
        LOWORD(v15) = 0;
        LODWORD(v46) = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v48 = i;
          if ( (unsigned int)i >= v14 )
            break;
          v17 = *((_DWORD *)v10 + (unsigned int)i + 4);
          v44 = v17;
          if ( !v17 || v17 > 15 )
          {
            v11 = -1073740627;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_20;
            v12 = 4523455LL;
            goto LABEL_19;
          }
          v15 = (unsigned __int16)v15 | (1 << v17);
          LODWORD(v46) = v15;
        }
      }
      else
      {
        LOWORD(v15) = -2;
        LODWORD(v46) = 65534;
      }
      v13 = v43;
      ExAcquireResourceExclusiveLite((PERESOURCE)(v43 + 10232), 1u);
      v40 = 1;
      NtfsAcquireExclusiveStorageReserveTable(v16, v13, 1u);
      v38 = 1;
      if ( (*(_DWORD *)(v13 + 4) & 1) == 0 )
      {
        v11 = -1073741202;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_20;
        v12 = 4523485LL;
        goto LABEL_19;
      }
      *((_QWORD *)a2 + 7) = 0LL;
      v18 = *(_QWORD *)(v13 + 9720);
      v19 = 1;
      if ( v18 )
      {
        v20 = *(unsigned __int8 *)(v18 + 7);
        v45 = v20;
        for ( i = 1LL; ; i = (unsigned int)(i + 1) )
        {
          v44 = i;
          if ( (int)i > 15 )
            break;
          if ( *(_QWORD *)(v13 + 8LL * (int)i + 9720) )
          {
            v21 = (unsigned __int16)v15;
            if ( _bittest(&v21, i) )
            {
              v45 = --v20;
              v19 = 0;
            }
          }
        }
      }
      else
      {
        v20 = v45;
      }
      if ( v19 )
        goto LABEL_82;
      *(_QWORD *)(v13 + 10336) = 0LL;
      *(_QWORD *)(v13 + 10344) = 0LL;
      *(_WORD *)(v13 + 10340) = v15;
      *(_QWORD *)(v13 + 10344) = 16LL;
      *(_DWORD *)(v13 + 9712) |= 1u;
      v41 = 1;
      NtfsReleaseStorageReserveTable(i, v13);
      v38 = 0;
      v51 = v49;
      LODWORD(v52) = v9;
      v22 = NtfsIterateMft(
              a1,
              v13,
              (_DWORD *)(v13 + 10344),
              0LL,
              (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsDeleteStorageReserveWorker,
              (__int64)&v51);
      v23 = 0LL;
      if ( v22 == -1073741807 )
        v22 = 0;
      v42 = v22;
      if ( v22 < 0 )
        goto LABEL_82;
      NtfsAcquireExclusiveStorageReserveTable(i, v13, 1u);
      v38 = 1;
      v50 = *(_QWORD *)(v13 + 9720);
      v24 = *(unsigned int *)(v13 + 10336);
      if ( (int)v24 >= 0 )
      {
        if ( v20 )
        {
          v25 = (12 * v20 + 23) & 0xFFFFFFF8;
          LODWORD(v49) = v25;
          v47 = v25 + 4 * v20;
          v26 = v47;
          PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, v47, 0x7253744Eu);
          memset(PoolWithTag, 0, v26);
          *((_WORD *)PoolWithTag + 2) = v25;
          PoolWithTag[6] = 1;
          PoolWithTag[7] = v45;
          *((_DWORD *)PoolWithTag + 2) = 786448;
          *((_WORD *)PoolWithTag + 6) = 4;
          *((_WORD *)PoolWithTag + 7) = *(_WORD *)(v50 + 14);
          v28 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 4)];
          v53 = v28;
          v29 = &PoolWithTag[*((unsigned __int16 *)PoolWithTag + 2)];
          v54 = v29;
          v30 = 1;
          v44 = 1;
          v31 = v46;
          v23 = 0LL;
          while ( v30 <= 15 )
          {
            v32 = *(_QWORD *)(v13 + 8LL * v30 + 9720);
            if ( v32 )
            {
              v33 = v31;
              if ( !_bittest(&v33, v30) )
              {
                *(_QWORD *)v28 = *(_QWORD *)v32;
                *((_DWORD *)v28 + 2) = *(_DWORD *)(v32 + 8);
                *(_DWORD *)v29 = **(_DWORD **)(v13 + 8LL * v30 + 9848);
                v28 += *((unsigned __int16 *)PoolWithTag + 5);
                v53 = v28;
                v29 += *((unsigned __int16 *)PoolWithTag + 6);
                v54 = v29;
              }
            }
            v44 = ++v30;
          }
          v34 = v47;
        }
        else
        {
          v34 = 0;
          PoolWithTag = 0LL;
        }
        v35 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)v13, 1);
        Next_high = HIDWORD(v35->Next);
        if ( (Next_high & 1) == 0 )
        {
          *((_QWORD *)&v35[2].Next + 1) = *(_QWORD *)(v13 + 9720);
          *(_QWORD *)(v13 + 9720) = 0LL;
          Next_high = *(unsigned int *)(v13 + 9716);
          LODWORD(v35[2].Next) = Next_high;
          HIDWORD(v35->Next) |= 1u;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            NtfsAcquireExclusiveStorageReserveTable(Next_high, v13, 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        NtfsAcquireExclusiveStorageReserveAllocation(Next_high, v13);
        v39 = 1;
        if ( PoolWithTag )
          v23 = NtfsCalculateVcbStorageReserveTotalReserved(v13, (__int64)PoolWithTag);
        v37 = v23 - *(_QWORD *)(v13 + 10104);
        *(_DWORD *)(v13 + 9716) = v34;
        *(_QWORD *)(v13 + 9720) = PoolWithTag;
        NtfsCalculateVcbStorageReserveFields((_QWORD *)v13);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 712));
        *(_QWORD *)(v13 + 328) += v37;
        KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 712));
        goto LABEL_82;
      }
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v24, 4523602LL);
      v11 = *(_DWORD *)(v13 + 10336);
    }
    else
    {
      v11 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        v12 = 4523380LL;
LABEL_19:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
      }
    }
LABEL_20:
    v42 = v11;
    v13 = v43;
LABEL_82:
    if ( v39 )
      NtfsReleaseStorageReserveAllocation(i, v13);
    if ( v40 )
    {
      if ( v41 )
      {
        if ( !v38 )
        {
          NtfsAcquireExclusiveStorageReserveTable(i, v13, 1u);
          v38 = 1;
        }
        *(_DWORD *)(v13 + 9712) &= ~1u;
      }
      ExReleaseResourceLite((PERESOURCE)(v13 + 10232));
    }
    if ( v38 )
      NtfsReleaseStorageReserveTable(i, v13);
    NtfsTelemetryStorageReserveFsctl();
    if ( NtfsStatusDebugFlags && v42 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v42, 4523724LL);
    v8 = v42;
    NtfsExtendedCompleteRequestInternal(a1, a2, v42, a2 != 0LL, v42 >= 0);
    return v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4523346LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4523347LL);
  return 3221225485LL;
}
