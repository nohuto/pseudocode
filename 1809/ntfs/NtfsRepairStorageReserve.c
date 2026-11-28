/*
 * XREFs of NtfsRepairStorageReserve @ 0x1C021DF70
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0031A80 (memmove.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C021C7D8 (NtfsCalculateVcbStorageReserveFields.c)
 */

__int64 __fastcall NtfsRepairStorageReserve(__int64 a1, _IRP *a2)
{
  int v4; // r13d
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r9
  __int64 v9; // r9
  unsigned int v10; // ebx
  unsigned int v11; // edi
  _DWORD *v12; // r12
  __int64 v13; // r8
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rcx
  unsigned int v17; // edx
  unsigned int v18; // ecx
  int v19; // r8d
  char v20; // dl
  signed int i; // ecx
  int v22; // eax
  int v23; // eax
  __int64 v24; // rdx
  char v25; // r8
  signed int j; // edx
  int v27; // eax
  PSLIST_ENTRY v28; // rbx
  int Next_high; // ecx
  unsigned int v30; // eax
  PVOID PoolWithTag; // rax
  _QWORD *v32; // rcx
  _QWORD *v33; // rax
  __int64 v34; // rdx
  signed int k; // ecx
  int v36; // eax
  __int64 v37; // rdx
  __int64 v38; // rax
  __int64 v39; // rbx
  __int64 v40; // rdi
  char v41; // [rsp+40h] [rbp-98h]
  char v42; // [rsp+42h] [rbp-96h]
  char v43; // [rsp+43h] [rbp-95h]
  int v44; // [rsp+44h] [rbp-94h]
  int v45[2]; // [rsp+50h] [rbp-88h] BYREF
  unsigned int v46; // [rsp+58h] [rbp-80h]
  __int64 v47; // [rsp+60h] [rbp-78h]
  __int64 v48; // [rsp+68h] [rbp-70h] BYREF
  __int64 v49; // [rsp+70h] [rbp-68h] BYREF
  unsigned int v50; // [rsp+78h] [rbp-60h]
  __int64 v51; // [rsp+80h] [rbp-58h] BYREF
  __int64 v52; // [rsp+88h] [rbp-50h] BYREF
  _QWORD v53[3]; // [rsp+90h] [rbp-48h] BYREF

  v47 = a1;
  LOWORD(v4) = 0;
  v42 = 0;
  v41 = 0;
  v43 = 0;
  v44 = 0;
  v5 = *((_QWORD *)a2 + 23);
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)v45, &v52, (__int64)&v51, (__int64)&v48, 1);
  if ( (unsigned int)(v6 - 2) <= 2 || v6 == 6 )
  {
    if ( NtfsEffectiveMode((__int64)a2) && (!v48 || (*(_WORD *)(v48 + 104) & 0x200) == 0) )
    {
      v10 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 4523799LL);
      LOBYTE(v9) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v9, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4523800LL);
      return v10;
    }
    v11 = *(_DWORD *)(v5 + 16);
    v12 = (_DWORD *)*((_QWORD *)a2 + 3);
    if ( v11 - 1 <= 2 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_20:
        v44 = -1073741789;
        goto LABEL_21;
      }
      v13 = 4523820LL;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v13);
      goto LABEL_20;
    }
    if ( !v11 )
    {
      v53[0] = 1LL;
      v53[1] = 16LL;
      v11 = 16;
      v12 = v53;
    }
    if ( *v12 )
    {
      if ( *v12 != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 4523851LL);
        v44 = -1073741637;
        goto LABEL_21;
      }
      if ( v11 < 0x10 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_20;
        v13 = 4523861LL;
        goto LABEL_19;
      }
      v16 = (unsigned int)v12[2];
      if ( v16 == ((v16 + 3) & 0xFFFFFFFFFFFFFFFCuLL) && (unsigned int)v16 >= 0x10 && (unsigned int)v16 <= v11 )
      {
        v17 = v12[3];
        if ( v17 <= (v11 - (unsigned int)v16) >> 2 && v17 <= 0xF )
        {
          if ( v17 )
          {
            v18 = 0;
            v46 = 0;
            while ( v18 < v17 )
            {
              v19 = v12[v18 + 4];
              if ( !v19 || v19 > 15 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226669LL, 4523895LL);
                v44 = -1073740627;
                goto LABEL_21;
              }
              v4 = (unsigned __int16)v4 | (1 << v19);
              v46 = ++v18;
            }
          }
          else
          {
            LOWORD(v4) = -2;
          }
          v14 = *(_QWORD *)v45;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v45 + 10016LL), 1u);
          v42 = 1;
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0LL, 0);
          v41 = 1;
          if ( (*(_DWORD *)(v14 + 4) & 1) != 0 )
          {
            *((_QWORD *)a2 + 7) = 0LL;
            v20 = 1;
            if ( *(_QWORD *)(v14 + 9504) )
            {
              for ( i = 1; i <= 15; ++i )
              {
                if ( *(_QWORD *)(v14 + 8LL * i + 9504) )
                {
                  v22 = (unsigned __int16)v4;
                  if ( _bittest(&v22, i) )
                    v20 = 0;
                }
              }
            }
            if ( v20 )
              goto LABEL_103;
            memset((void *)(v14 + 10120), 0, 0x90uLL);
            *(_WORD *)(v14 + 10124) = v4;
            *(_QWORD *)(v14 + 10128) = 16LL;
            *(_DWORD *)(v14 + 9496) |= 2u;
            v43 = 1;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0);
            v41 = 0;
            v49 = (__int64)v12;
            v50 = v11;
            v23 = NtfsIterateMft(
                    a1,
                    v14,
                    (_QWORD *)(v14 + 10128),
                    0,
                    (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsRepairStorageReserveWorker,
                    (__int64)&v49);
            if ( v23 == -1073741807 )
              v23 = 0;
            v44 = v23;
            if ( v23 < 0 )
              goto LABEL_103;
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0LL, 0);
            v41 = 1;
            v24 = *(unsigned int *)(v14 + 10120);
            if ( (int)v24 >= 0 )
            {
              v25 = 1;
              for ( j = 1; j <= 15; ++j )
              {
                v9 = j;
                if ( *(_QWORD *)(v14 + 8LL * j + 9504) )
                {
                  v27 = (unsigned __int16)v4;
                  if ( _bittest(&v27, j) )
                  {
                    if ( **(_DWORD **)(v14 + 8LL * j + 9632) != *(_QWORD *)(v14 + 8LL * j + 10136) )
                      v25 = 0;
                  }
                }
              }
              if ( !v25 )
              {
                v28 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)v14, 1);
                Next_high = HIDWORD(v28->Next);
                if ( (Next_high & 1) == 0 )
                {
                  v30 = *(_DWORD *)(v14 + 9500);
                  if ( v30 )
                  {
                    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v30, 0x7253744Eu);
                    *((_QWORD *)&v28[2].Next + 1) = PoolWithTag;
                    memmove(PoolWithTag, *(const void **)(v14 + 9504), *(unsigned int *)(v14 + 9500));
                    Next_high = HIDWORD(v28->Next);
                    v30 = *(_DWORD *)(v14 + 9500);
                  }
                  LODWORD(v28[2].Next) = v30;
                  HIDWORD(v28->Next) = Next_high | 1;
                  v32 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL) + 80LL);
                  if ( !*v32 )
                  {
                    v33 = (_QWORD *)(a1 + 112);
                    v34 = *(_QWORD *)(a1 + 112);
                    if ( *(_QWORD *)(v34 + 8) != a1 + 112 )
                      __fastfail(3u);
                    *v32 = v34;
                    v32[1] = v33;
                    *(_QWORD *)(v34 + 8) = v32;
                    *v33 = v32;
                    *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL) + 104LL) + 64LL));
                  }
                  if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                  {
                    NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0LL, 0);
                    *(_DWORD *)(a1 + 4) |= 0x20000u;
                  }
                }
                for ( k = 1; k <= 15; ++k )
                {
                  if ( *(_QWORD *)(v14 + 8LL * k + 9504) )
                  {
                    v36 = (unsigned __int16)v4;
                    if ( _bittest(&v36, k) )
                    {
                      v37 = *(_QWORD *)(v14 + 8LL * k + 10136);
                      v38 = v37;
                      if ( v37 <= 0 )
                        v38 = 0LL;
                      if ( v38 >= 0xFFFFFFFFLL )
                      {
                        LODWORD(v37) = -1;
                      }
                      else if ( v37 <= 0 )
                      {
                        LODWORD(v37) = 0;
                      }
                      **(_DWORD **)(v14 + 8LL * k + 9632) = v37;
                    }
                  }
                }
                v39 = *(_QWORD *)(v14 + 9888);
                NtfsCalculateVcbStorageReserveFields((_QWORD *)v14);
                v40 = *(_QWORD *)(v14 + 9888) - v39;
                KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v14 + 704));
                *(_QWORD *)(v14 + 320) += v40;
                KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v14 + 704));
              }
              goto LABEL_103;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v24, 4524018LL);
            v44 = *(_DWORD *)(v14 + 10120);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4523925LL);
            v44 = -1073741202;
          }
LABEL_21:
          v14 = *(_QWORD *)v45;
LABEL_103:
          if ( v42 )
          {
            if ( v43 )
            {
              if ( !v41 )
              {
                NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0LL, 0);
                v41 = 1;
              }
              *(_DWORD *)(v14 + 9496) &= ~2u;
            }
            ExReleaseResourceLite((PERESOURCE)(v14 + 10016));
          }
          if ( v41 )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v14 + 72) + 168LL), 0);
          if ( NtfsStatusDebugFlags && v44 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v44, 4524118LL);
          v10 = v44;
          LOBYTE(v9) = a2 != 0LL;
          NtfsExtendedCompleteRequestInternal(a1, a2, v44, v9, v44 >= 0);
          return v10;
        }
      }
      if ( NtfsStatusDebugFlags )
      {
        v15 = 4523871LL;
        goto LABEL_27;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v15 = 4523845LL;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v15);
    }
    v44 = -1073741811;
    goto LABEL_21;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4523786LL);
  LOBYTE(v7) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v7, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4523787LL);
  return 3221225485LL;
}
