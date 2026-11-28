/*
 * XREFs of NtfsDeleteStorageReserve @ 0x1C02287B0
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsReleaseStorageReserveAllocation @ 0x1C002F28C (NtfsReleaseStorageReserveAllocation.c)
 *     NtfsAcquireExclusiveStorageReserveTable @ 0x1C002F2B0 (NtfsAcquireExclusiveStorageReserveTable.c)
 *     NtfsReleaseStorageReserveTable @ 0x1C002F2FC (NtfsReleaseStorageReserveTable.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveStorageReserveAllocation @ 0x1C002F5A0 (NtfsAcquireExclusiveStorageReserveAllocation.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtfsIterateMft @ 0x1C00ADD94 (NtfsIterateMft.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C00B13DC (NtfsCalculateVcbStorageReserveTotalReserved.c)
 *     NtfsAddStructToRollbackList @ 0x1C00CAC80 (NtfsAddStructToRollbackList.c)
 *     NtfsEffectiveMode @ 0x1C00D3D60 (NtfsEffectiveMode.c)
 *     NtfsTelemetryStorageReserveFsctl @ 0x1C01493C0 (NtfsTelemetryStorageReserveFsctl.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C01494B0 (NtfsCalculateVcbStorageReserveFields.c)
 */

__int64 __fastcall NtfsDeleteStorageReserve(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 i; // rcx
  unsigned int v8; // ebx
  unsigned int v9; // edi
  unsigned int *v10; // r8
  unsigned int v11; // esi
  __int64 v12; // r8
  __int64 v13; // r14
  unsigned int v14; // edx
  int v15; // ebx
  __int64 v16; // rcx
  int v17; // r9d
  __int64 v18; // rax
  char v19; // dl
  unsigned int v20; // r12d
  int v21; // eax
  int v22; // esi
  __int64 v23; // rdi
  __int64 v24; // rdx
  unsigned int v25; // edi
  __int64 *v26; // rbx
  char *v27; // r9
  _DWORD *v28; // r10
  signed int v29; // edx
  unsigned __int16 v30; // r8
  __int64 v31; // rcx
  int v32; // eax
  unsigned int v33; // r12d
  PSLIST_ENTRY v34; // rax
  __int64 Next_high; // rcx
  __int64 v36; // rdi
  char v37; // [rsp+40h] [rbp-B8h]
  char v38; // [rsp+41h] [rbp-B7h]
  char v39; // [rsp+42h] [rbp-B6h]
  char v40; // [rsp+43h] [rbp-B5h]
  int v41; // [rsp+44h] [rbp-B4h]
  __int64 v42; // [rsp+50h] [rbp-A8h] BYREF
  int v43; // [rsp+58h] [rbp-A0h]
  unsigned int v44; // [rsp+5Ch] [rbp-9Ch]
  __int64 v45; // [rsp+60h] [rbp-98h] BYREF
  __int64 *PoolWithTag; // [rsp+68h] [rbp-90h]
  int v47; // [rsp+70h] [rbp-88h]
  __int64 v48; // [rsp+78h] [rbp-80h] BYREF
  __int64 *v49; // [rsp+80h] [rbp-78h] BYREF
  __int64 v50; // [rsp+88h] [rbp-70h]
  int v51; // [rsp+90h] [rbp-68h]
  char *v52; // [rsp+98h] [rbp-60h]
  _DWORD *v53; // [rsp+A0h] [rbp-58h]
  __int64 v54; // [rsp+A8h] [rbp-50h] BYREF
  __int64 v55; // [rsp+B0h] [rbp-48h] BYREF
  __int64 v56; // [rsp+B8h] [rbp-40h]
  int v57; // [rsp+C0h] [rbp-38h]

  v55 = 0LL;
  v56 = 0LL;
  v57 = 0;
  v39 = 0;
  v37 = 0;
  v38 = 0;
  v40 = 0;
  v41 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v49 = 0LL;
  v50 = 0LL;
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)&v42, &v54, (__int64)&v48, (__int64)&v45, 1);
  if ( (unsigned int)(v5 - 2) <= 2 || v5 == 6 )
  {
    if ( NtfsEffectiveMode((__int64)a2) )
    {
      if ( !v45 || (i = 512LL, (*(_WORD *)(v45 + 104) & 0x200) == 0) )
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
    v10 = (unsigned int *)*((_QWORD *)a2 + 3);
    PoolWithTag = (__int64 *)v10;
    if ( v9 - 1 > 2 )
    {
      if ( !v9 )
      {
        v55 = 1LL;
        v56 = 16LL;
        v9 = 16;
        v10 = (unsigned int *)&v55;
        PoolWithTag = &v55;
      }
      if ( !*v10 )
      {
        v11 = -1073741811;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_20;
        v12 = 4523405LL;
        goto LABEL_19;
      }
      if ( *v10 != 1 )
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
      i = v10[2];
      if ( i != ((i + 3) & 0xFFFFFFFFFFFFFFFCuLL)
        || (unsigned int)i < 0x10
        || (unsigned int)i > v9
        || (v14 = v10[3], v14 > (v9 - (unsigned int)i) >> 2)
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
        LODWORD(v45) = 0;
        for ( i = 0LL; ; i = (unsigned int)(i + 1) )
        {
          v47 = i;
          if ( (unsigned int)i >= v14 )
            break;
          v17 = v10[(unsigned int)i + 4];
          v43 = v17;
          if ( !v17 || v17 > 15 )
          {
            v11 = -1073740627;
            if ( !NtfsStatusDebugFlags )
              goto LABEL_20;
            v12 = 4523455LL;
            goto LABEL_19;
          }
          v15 = (unsigned __int16)v15 | (1 << v17);
          LODWORD(v45) = v15;
        }
      }
      else
      {
        LOWORD(v15) = -2;
        LODWORD(v45) = 65534;
      }
      v13 = v42;
      ExAcquireResourceExclusiveLite((PERESOURCE)(v42 + 10232), 1u);
      v39 = 1;
      NtfsAcquireExclusiveStorageReserveTable(v16, v13, 1u);
      v37 = 1;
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
        v44 = v20;
        for ( i = 1LL; ; i = (unsigned int)(i + 1) )
        {
          v43 = i;
          if ( (int)i > 15 )
            break;
          if ( *(_QWORD *)(v13 + 8LL * (int)i + 9720) )
          {
            v21 = (unsigned __int16)v15;
            if ( _bittest(&v21, i) )
            {
              v44 = --v20;
              v19 = 0;
            }
          }
        }
      }
      else
      {
        v20 = v44;
      }
      if ( v19 )
        goto LABEL_82;
      *(_QWORD *)(v13 + 10336) = 0LL;
      *(_QWORD *)(v13 + 10344) = 0LL;
      *(_WORD *)(v13 + 10340) = v15;
      *(_QWORD *)(v13 + 10344) = 16LL;
      *(_DWORD *)(v13 + 9712) |= 1u;
      v40 = 1;
      NtfsReleaseStorageReserveTable(i, v13);
      v37 = 0;
      v49 = PoolWithTag;
      LODWORD(v50) = v9;
      v22 = NtfsIterateMft(
              a1,
              v13,
              (_DWORD *)(v13 + 10344),
              0LL,
              (__int64 (__fastcall *)(__int64, _QWORD, __int64))NtfsDeleteStorageReserveWorker,
              (__int64)&v49);
      v23 = 0LL;
      if ( v22 == -1073741807 )
        v22 = 0;
      v41 = v22;
      if ( v22 < 0 )
        goto LABEL_82;
      NtfsAcquireExclusiveStorageReserveTable(i, v13, 1u);
      v37 = 1;
      v48 = *(_QWORD *)(v13 + 9720);
      v24 = *(unsigned int *)(v13 + 10336);
      if ( (int)v24 >= 0 )
      {
        if ( v20 )
        {
          v51 = 16;
          v25 = (12 * v20 + 23) & 0xFFFFFFF8;
          LODWORD(PoolWithTag) = v25;
          v44 = v25 + 4 * v20;
          PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)17, v44, 0x7253744Eu);
          v26 = PoolWithTag;
          memset(PoolWithTag, 0, v25 + 4 * v20);
          *((_WORD *)v26 + 2) = v25;
          *((_BYTE *)v26 + 6) = 1;
          *((_BYTE *)v26 + 7) = v20;
          *((_DWORD *)v26 + 2) = 786448;
          *((_WORD *)v26 + 6) = 4;
          *((_WORD *)v26 + 7) = *(_WORD *)(v48 + 14);
          v27 = (char *)v26 + *((unsigned __int16 *)v26 + 4);
          v52 = v27;
          v28 = (_DWORD *)((char *)v26 + *((unsigned __int16 *)v26 + 2));
          v53 = v28;
          v29 = 1;
          v43 = 1;
          v30 = v45;
          v23 = 0LL;
          while ( v29 <= 15 )
          {
            v31 = *(_QWORD *)(v13 + 8LL * v29 + 9720);
            if ( v31 )
            {
              v32 = v30;
              if ( !_bittest(&v32, v29) )
              {
                *(_QWORD *)v27 = *(_QWORD *)v31;
                *((_DWORD *)v27 + 2) = *(_DWORD *)(v31 + 8);
                *v28 = **(_DWORD **)(v13 + 8LL * v29 + 9848);
                v27 += *((unsigned __int16 *)v26 + 5);
                v52 = v27;
                v28 = (_DWORD *)((char *)v28 + *((unsigned __int16 *)v26 + 6));
                v53 = v28;
              }
            }
            v43 = ++v29;
          }
          v33 = v44;
        }
        else
        {
          v33 = 0;
          v26 = 0LL;
        }
        v34 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)v13, 1);
        Next_high = HIDWORD(v34->Next);
        if ( (Next_high & 1) == 0 )
        {
          *((_QWORD *)&v34[2].Next + 1) = *(_QWORD *)(v13 + 9720);
          *(_QWORD *)(v13 + 9720) = 0LL;
          Next_high = *(unsigned int *)(v13 + 9716);
          LODWORD(v34[2].Next) = Next_high;
          HIDWORD(v34->Next) |= 1u;
          if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
          {
            NtfsAcquireExclusiveStorageReserveTable(Next_high, v13, 1u);
            *(_DWORD *)(a1 + 4) |= 0x20000u;
          }
        }
        *(_DWORD *)(a1 + 8) |= 1u;
        NtfsAcquireExclusiveStorageReserveAllocation(Next_high, v13);
        v38 = 1;
        if ( v26 )
          v23 = NtfsCalculateVcbStorageReserveTotalReserved(v13, (__int64)v26);
        v36 = v23 - *(_QWORD *)(v13 + 10104);
        *(_DWORD *)(v13 + 9716) = v33;
        *(_QWORD *)(v13 + 9720) = v26;
        NtfsCalculateVcbStorageReserveFields((_QWORD *)v13);
        KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 712));
        *(_QWORD *)(v13 + 328) += v36;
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
    v41 = v11;
    v13 = v42;
LABEL_82:
    if ( v38 )
      NtfsReleaseStorageReserveAllocation(i, v13);
    if ( v39 )
    {
      if ( v40 )
      {
        if ( !v37 )
        {
          NtfsAcquireExclusiveStorageReserveTable(i, v13, 1u);
          v37 = 1;
        }
        *(_DWORD *)(v13 + 9712) &= ~1u;
      }
      ExReleaseResourceLite((PERESOURCE)(v13 + 10232));
    }
    if ( v37 )
      NtfsReleaseStorageReserveTable(i, v13);
    NtfsTelemetryStorageReserveFsctl();
    if ( NtfsStatusDebugFlags && v41 )
      NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v41, 4523724LL);
    v8 = v41;
    NtfsExtendedCompleteRequestInternal(a1, a2, v41, a2 != 0LL, v41 >= 0);
    return v8;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4523346LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, a2 != 0LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4523347LL);
  return 3221225485LL;
}
