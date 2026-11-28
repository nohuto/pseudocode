/*
 * XREFs of NtfsDeleteStorageReserve @ 0x1C021D314
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0031DC0 (memset.c)
 *     NtfsEffectiveMode @ 0x1C00CBEC0 (NtfsEffectiveMode.c)
 *     NtfsAddStructToRollbackList @ 0x1C00F9170 (NtfsAddStructToRollbackList.c)
 *     NtfsIterateMft @ 0x1C01FA834 (NtfsIterateMft.c)
 *     NtfsCalculateVcbStorageReserveFields @ 0x1C021C7D8 (NtfsCalculateVcbStorageReserveFields.c)
 *     NtfsCalculateVcbStorageReserveTotalReserved @ 0x1C021C908 (NtfsCalculateVcbStorageReserveTotalReserved.c)
 */

__int64 __fastcall NtfsDeleteStorageReserve(__int64 a1, _IRP *a2)
{
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // r9
  __int64 v8; // r9
  unsigned int v9; // ebx
  unsigned int v10; // edi
  unsigned int *v11; // rdx
  __int64 v12; // r8
  __int64 v13; // rsi
  __int64 v14; // r8
  __int64 v15; // rcx
  unsigned int v16; // r8d
  int v17; // ebx
  unsigned int i; // ecx
  __int64 v19; // rax
  char v20; // dl
  unsigned int v21; // r15d
  signed int j; // ecx
  int v23; // eax
  int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rdx
  unsigned int v27; // edi
  _WORD *v28; // rbx
  char *v29; // r9
  _DWORD *v30; // r10
  signed int v31; // edx
  unsigned __int16 v32; // r8
  __int64 v33; // rcx
  int v34; // eax
  unsigned int v35; // r15d
  __int64 v36; // rdi
  PSLIST_ENTRY v37; // rax
  _QWORD *v38; // rcx
  _QWORD *v39; // rax
  __int64 v40; // rdx
  char v41; // [rsp+40h] [rbp-C8h]
  char v42; // [rsp+41h] [rbp-C7h]
  char v43; // [rsp+42h] [rbp-C6h]
  int v44; // [rsp+44h] [rbp-C4h]
  int v45[2]; // [rsp+50h] [rbp-B8h] BYREF
  int v46; // [rsp+58h] [rbp-B0h]
  unsigned int v47; // [rsp+5Ch] [rbp-ACh]
  __int64 v48; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD *PoolWithTag; // [rsp+68h] [rbp-A0h]
  unsigned int v50; // [rsp+70h] [rbp-98h]
  __int64 v51; // [rsp+78h] [rbp-90h]
  __int64 v52; // [rsp+80h] [rbp-88h] BYREF
  int v53; // [rsp+88h] [rbp-80h]
  char *v54; // [rsp+90h] [rbp-78h]
  _DWORD *v55; // [rsp+98h] [rbp-70h]
  __int64 v56; // [rsp+A0h] [rbp-68h] BYREF
  unsigned int v57; // [rsp+A8h] [rbp-60h]
  __int64 v58; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v59[3]; // [rsp+B8h] [rbp-50h] BYREF

  v51 = a1;
  v42 = 0;
  v41 = 0;
  v43 = 0;
  v44 = 0;
  v4 = *((_QWORD *)a2 + 23);
  v5 = NtfsDecodeFileObject(a1, *(_QWORD *)(v4 + 48), (__int64)v45, &v58, (__int64)&v52, (__int64)&v48, 1);
  if ( (unsigned int)(v5 - 2) <= 2 || v5 == 6 )
  {
    if ( NtfsEffectiveMode((__int64)a2) && (!v48 || (*(_WORD *)(v48 + 104) & 0x200) == 0) )
    {
      v9 = -1073741790;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225506LL, 4523289LL);
      LOBYTE(v8) = a2 != 0LL;
      NtfsExtendedCompleteRequestInternal(a1, a2, -1073741790, v8, 0);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225506LL, 4523290LL);
      return v9;
    }
    v10 = *(_DWORD *)(v4 + 16);
    v11 = (unsigned int *)*((_QWORD *)a2 + 3);
    PoolWithTag = v11;
    if ( v10 - 1 <= 2 )
    {
      if ( !NtfsStatusDebugFlags )
      {
LABEL_20:
        v44 = -1073741789;
        goto LABEL_21;
      }
      v12 = 4523310LL;
LABEL_19:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, v12);
      goto LABEL_20;
    }
    if ( !v10 )
    {
      v59[0] = 1LL;
      v59[1] = 16LL;
      v10 = 16;
      v11 = (unsigned int *)v59;
      PoolWithTag = v59;
    }
    if ( *v11 )
    {
      if ( *v11 != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 4523341LL);
        v44 = -1073741637;
        goto LABEL_21;
      }
      if ( v10 < 0x10 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_20;
        v12 = 4523351LL;
        goto LABEL_19;
      }
      v15 = v11[2];
      if ( v15 == ((v15 + 3) & 0xFFFFFFFFFFFFFFFCuLL) && (unsigned int)v15 >= 0x10 && (unsigned int)v15 <= v10 )
      {
        v16 = v11[3];
        if ( v16 <= (v10 - (unsigned int)v15) >> 2 && v16 <= 0xF )
        {
          if ( v16 )
          {
            LOWORD(v17) = 0;
            LODWORD(v48) = 0;
            for ( i = 0; ; ++i )
            {
              v50 = i;
              if ( i >= v16 )
                break;
              v8 = v11[i + 4];
              v46 = v8;
              if ( !(_DWORD)v8 || (int)v8 > 15 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 3221226669LL, 4523385LL);
                v44 = -1073740627;
                goto LABEL_21;
              }
              v17 = (unsigned __int16)v17 | (1 << v8);
              LODWORD(v48) = v17;
            }
          }
          else
          {
            LOWORD(v17) = -2;
            LODWORD(v48) = 65534;
          }
          v13 = *(_QWORD *)v45;
          ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)v45 + 10016LL), 1u);
          v42 = 1;
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL), 0LL, 0);
          v8 = 1LL;
          v41 = 1;
          if ( (*(_DWORD *)(v13 + 4) & 1) != 0 )
          {
            *((_QWORD *)a2 + 7) = 0LL;
            v19 = *(_QWORD *)(v13 + 9504);
            v52 = v19;
            v20 = 1;
            if ( v19 )
            {
              v21 = *(unsigned __int8 *)(v19 + 7);
              v47 = v21;
              for ( j = 1; ; ++j )
              {
                v46 = j;
                if ( j > 15 )
                  break;
                if ( *(_QWORD *)(v13 + 8LL * j + 9504) )
                {
                  v23 = (unsigned __int16)v17;
                  if ( _bittest(&v23, j) )
                  {
                    v47 = --v21;
                    v20 = 0;
                  }
                }
              }
            }
            else
            {
              v21 = v47;
            }
            if ( v20 )
              goto LABEL_90;
            *(_QWORD *)(v13 + 10120) = 0LL;
            *(_QWORD *)(v13 + 10128) = 0LL;
            *(_WORD *)(v13 + 10124) = v17;
            *(_QWORD *)(v13 + 10128) = 16LL;
            *(_DWORD *)(v13 + 9496) |= 1u;
            v43 = 1;
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL), 0);
            v41 = 0;
            v56 = (__int64)PoolWithTag;
            v57 = v10;
            v24 = NtfsIterateMft(
                    a1,
                    v13,
                    (_QWORD *)(v13 + 10128),
                    0,
                    (__int64 (__fastcall *)(__int64, __int64, __int64))NtfsDeleteStorageReserveWorker,
                    (__int64)&v56);
            v25 = 0LL;
            if ( v24 == -1073741807 )
              v24 = 0;
            v44 = v24;
            if ( v24 < 0 )
              goto LABEL_90;
            NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL), 0LL, 0);
            v41 = 1;
            v26 = *(unsigned int *)(v13 + 10120);
            if ( (int)v26 >= 0 )
            {
              if ( v21 )
              {
                v53 = 16;
                v27 = (12 * v21 + 23) & 0xFFFFFFF8;
                LODWORD(PoolWithTag) = v27;
                v47 = v27 + 4 * v21;
                PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, v47, 0x7253744Eu);
                v28 = PoolWithTag;
                memset(PoolWithTag, 0, v27 + 4 * v21);
                v28[2] = v27;
                *((_BYTE *)v28 + 6) = 1;
                *((_BYTE *)v28 + 7) = v21;
                *((_DWORD *)v28 + 2) = 786448;
                v28[6] = 4;
                v28[7] = *(_WORD *)(v52 + 14);
                v29 = (char *)v28 + (unsigned __int16)v28[4];
                v54 = v29;
                v30 = (_DWORD *)((char *)v28 + (unsigned __int16)v28[2]);
                v55 = v30;
                v31 = 1;
                v46 = 1;
                v32 = v48;
                while ( v31 <= 15 )
                {
                  v33 = *(_QWORD *)(v13 + 8LL * v31 + 9504);
                  if ( v33 )
                  {
                    v34 = v32;
                    if ( !_bittest(&v34, v31) )
                    {
                      *(_QWORD *)v29 = *(_QWORD *)v33;
                      *((_DWORD *)v29 + 2) = *(_DWORD *)(v33 + 8);
                      *v30 = **(_DWORD **)(v13 + 8LL * v31 + 9632);
                      v29 += (unsigned __int16)v28[5];
                      v54 = v29;
                      v30 = (_DWORD *)((char *)v30 + (unsigned __int16)v28[6]);
                      v55 = v30;
                    }
                  }
                  v46 = ++v31;
                }
                v25 = NtfsCalculateVcbStorageReserveTotalReserved(v13, (__int64)v28);
                v35 = v47;
              }
              else
              {
                v35 = 0;
                v28 = 0LL;
              }
              v36 = v25 - *(_QWORD *)(v13 + 9888);
              v37 = NtfsAddStructToRollbackList(a1, 1864, (_SLIST_ENTRY *)v13, 1);
              if ( (HIDWORD(v37->Next) & 1) == 0 )
              {
                *((_QWORD *)&v37[2].Next + 1) = *(_QWORD *)(v13 + 9504);
                *(_QWORD *)(v13 + 9504) = 0LL;
                LODWORD(v37[2].Next) = *(_DWORD *)(v13 + 9500);
                HIDWORD(v37->Next) |= 1u;
                v38 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL) + 80LL);
                if ( !*v38 )
                {
                  v39 = (_QWORD *)(a1 + 112);
                  v40 = *(_QWORD *)(a1 + 112);
                  if ( *(_QWORD *)(v40 + 8) != a1 + 112 )
                    __fastfail(3u);
                  *v38 = v40;
                  v38[1] = v39;
                  *(_QWORD *)(v40 + 8) = v38;
                  *v39 = v38;
                  *(_WORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL) + 32LL) = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL) + 104LL) + 64LL));
                }
                if ( (*(_DWORD *)(a1 + 4) & 0x20000) == 0 )
                {
                  NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL), 0LL, 0);
                  *(_DWORD *)(a1 + 4) |= 0x20000u;
                }
              }
              *(_DWORD *)(v13 + 9500) = v35;
              *(_QWORD *)(v13 + 9504) = v28;
              NtfsCalculateVcbStorageReserveFields((_QWORD *)v13);
              KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v13 + 704));
              *(_QWORD *)(v13 + 320) += v36;
              KeReleaseGuardedMutex((PKGUARDED_MUTEX)(v13 + 704));
              goto LABEL_90;
            }
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v26, 4523515LL);
            v44 = *(_DWORD *)(v13 + 10120);
          }
          else
          {
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 4523415LL);
            v44 = -1073741202;
          }
LABEL_21:
          v13 = *(_QWORD *)v45;
LABEL_90:
          if ( v42 )
          {
            if ( v43 )
            {
              if ( !v41 )
              {
                NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL), 0LL, 0);
                v41 = 1;
              }
              *(_DWORD *)(v13 + 9496) &= ~1u;
            }
            ExReleaseResourceLite((PERESOURCE)(v13 + 10016));
          }
          if ( v41 )
            NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v13 + 72) + 168LL), 0);
          if ( NtfsStatusDebugFlags && v44 )
            NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v44, 4523621LL);
          v9 = v44;
          LOBYTE(v8) = a2 != 0LL;
          NtfsExtendedCompleteRequestInternal(a1, a2, v44, v8, v44 >= 0);
          return v9;
        }
      }
      if ( NtfsStatusDebugFlags )
      {
        v14 = 4523361LL;
        goto LABEL_27;
      }
    }
    else if ( NtfsStatusDebugFlags )
    {
      v14 = 4523335LL;
LABEL_27:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v14);
    }
    v44 = -1073741811;
    goto LABEL_21;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 4523276LL);
  LOBYTE(v6) = a2 != 0LL;
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v6, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 4523277LL);
  return 3221225485LL;
}
