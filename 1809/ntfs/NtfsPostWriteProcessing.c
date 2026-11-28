/*
 * XREFs of NtfsPostWriteProcessing @ 0x1C001D2BC
 * Callers:
 *     NtfsCommonWrite @ 0x1C001DD10 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C0015B40 (NtfsSnapshotScbInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C0017740 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0017AC0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsSetBothCacheSizes @ 0x1C001B500 (NtfsSetBothCacheSizes.c)
 *     __security_check_cookie @ 0x1C0030B50 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteFileSizes @ 0x1C00B8910 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C0123450 (NtfsUpdateFileTimestampsForModification.c)
 */

void __fastcall NtfsPostWriteProcessing(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        LARGE_INTEGER a5,
        __int64 a6,
        _BYTE *a7,
        char a8)
{
  _BYTE *v11; // r12
  __int64 v12; // rsi
  char v13; // al
  __int64 v14; // rcx
  int v15; // r9d
  __int64 QuadPart; // rax
  LARGE_INTEGER v17; // rsi
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // r14
  int v21; // edx
  signed __int64 v22; // rcx
  bool v23; // zf
  signed __int64 v24; // r15
  int v25; // r9d
  signed __int64 v26; // rdx
  signed __int64 v27; // rcx
  bool v28; // zf
  signed __int64 v29; // rcx
  unsigned __int64 v30; // rax
  int v31; // edx
  signed __int64 v32; // rcx
  bool v33; // zf
  signed __int64 v34; // r14
  _FILE_OBJECT *v35; // rdx
  __int64 v36; // rax
  __int64 v37; // [rsp+38h] [rbp-70h]
  struct _CC_FILE_SIZES v39; // [rsp+50h] [rbp-58h] BYREF

  v11 = a7;
  v12 = *(_QWORD *)(a3 + 184);
  v37 = v12;
  if ( *(int *)(a3 + 48) >= 0 )
  {
    if ( (*a7 & 0x40) == 0 )
      NtfsUpdateFileTimestampsForModification(
        *(_QWORD *)(v12 + 48),
        *(_QWORD *)(a4 + 168),
        *(_QWORD *)(*(_QWORD *)(v12 + 48) + 32LL));
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x800) != 0 )
      {
        v17 = a5;
      }
      else
      {
        v13 = a7[1];
        if ( (v13 & 0x40) == 0 )
          goto LABEL_21;
        if ( (v13 & 4) == 0 )
        {
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 0);
          if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0
            && ((*(_DWORD *)(a4 + 496) & 0x10000) != 0
             || (v14 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 48LL)) == 0
             || *(_QWORD *)(v14 + 168) != *(_QWORD *)(a4 + 168)) )
          {
            NtfsSnapshotScbInternal((_QWORD *)a1, a4, 0);
          }
          a7[1] |= 4u;
        }
        if ( (*(_DWORD *)(a4 + 184) & 0x2000) != 0 )
        {
LABEL_21:
          v17 = a5;
          if ( (*(_DWORD *)(a4 + 184) & 4) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 4u);
        }
        else
        {
          NtfsUpdateScbFromFileObject(*(_QWORD *)(v12 + 48), a4, 0);
          v39 = *(struct _CC_FILE_SIZES *)(a4 + 24);
          if ( (*a2 & 2) == 0 )
          {
            QuadPart = v39.FileSize.QuadPart;
            if ( a6 > *(_QWORD *)(a4 + 32) )
              QuadPart = a6;
            v39.FileSize.QuadPart = QuadPart;
          }
          v17 = a5;
          v39.ValidDataLength = a5;
          LOBYTE(v15) = 1;
          NtfsWriteFileSizes(a1, a4, (unsigned int)&v39, v15, 1, 1);
          if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        }
      }
      FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
      if ( (*a2 & 2) != 0 || (v18 = *(_QWORD *)(a4 + 32), a6 <= v18) )
      {
LABEL_59:
        if ( v17.QuadPart > *(_QWORD *)(a4 + 32) )
        {
          if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496622LL);
          v25 = *(_DWORD *)(a4 + 184);
          if ( (v25 & 0x20000) == 0 )
            goto LABEL_82;
          v26 = *(_QWORD *)(a4 + 448);
          v27 = *(_QWORD *)(a4 + 32);
          if ( v26 < v27 )
          {
            v28 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            goto LABEL_77;
          }
          if ( *(_QWORD *)(a4 + 40) > v27 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) || v27 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v25 & 0x200) == 0 )
              {
LABEL_80:
                v30 = *(_QWORD *)(a4 + 32);
LABEL_81:
                *(_QWORD *)(a4 + 448) = v30;
                goto LABEL_82;
              }
              v28 = v26 == v27;
LABEL_77:
              if ( !v28 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496622LL);
              goto LABEL_80;
            }
            v29 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v29 < v26 )
            {
              if ( (v25 & 0x200) != 0 && v26 != v29 && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496622LL);
              v30 = (*(_QWORD *)(a4 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
              goto LABEL_81;
            }
          }
LABEL_82:
          *(_QWORD *)(a4 + 40) = *(_QWORD *)(a4 + 32);
          goto LABEL_106;
        }
        if ( v17.QuadPart <= *(_QWORD *)(a4 + 40) )
        {
LABEL_106:
          v39 = *(struct _CC_FILE_SIZES *)(a4 + 24);
          v35 = *(_FILE_OBJECT **)(v37 + 48);
          v36 = *((_QWORD *)v35 + 5);
          if ( v36 && *(_QWORD *)(v36 + 8) && (*v11 & 2) != 0 )
            NtfsSetBothCacheSizes(a1, v35, &v39, a4);
          FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
          return;
        }
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496630LL);
        v31 = *(_DWORD *)(a4 + 184);
        if ( (v31 & 0x20000) != 0 )
        {
          v32 = *(_QWORD *)(a4 + 448);
          if ( v32 < v17.QuadPart )
          {
            v33 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
            goto LABEL_101;
          }
          if ( *(_QWORD *)(a4 + 40) > v17.QuadPart )
          {
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v17.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v34 = (v17.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v34 < v32 )
              {
                if ( (v31 & 0x200) != 0 && v32 != v34 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496630LL);
                *(_QWORD *)(a4 + 448) = v34;
              }
              goto LABEL_105;
            }
            if ( (v31 & 0x200) == 0 )
              goto LABEL_104;
            v33 = v32 == v17.QuadPart;
LABEL_101:
            if ( !v33 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496630LL);
LABEL_104:
            *(LARGE_INTEGER *)(a4 + 448) = v17;
          }
        }
LABEL_105:
        *(LARGE_INTEGER *)(a4 + 40) = v17;
        goto LABEL_106;
      }
      v19 = *(_DWORD *)(a4 + 184);
      if ( (v19 & 0x20000) == 0 || v18 >= a6 )
        goto LABEL_58;
      v20 = *(_QWORD *)(a4 + 448);
      if ( a6 < v20 )
        v20 = a6;
      if ( v20 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_58:
        *(_QWORD *)(a4 + 32) = a6;
        goto LABEL_59;
      }
      if ( (v19 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496618LL);
      v21 = *(_DWORD *)(a4 + 184);
      if ( (v21 & 0x20000) != 0 )
      {
        v22 = *(_QWORD *)(a4 + 448);
        if ( v22 < v20 )
        {
          v23 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_53;
        }
        if ( *(_QWORD *)(a4 + 40) > v20 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            if ( v20 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v21 & 0x200) != 0 && v22 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496618LL);
              *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v24 = (v20 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v24 < v22 )
              {
                if ( (v21 & 0x200) != 0 && v22 != v24 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496618LL);
                *(_QWORD *)(a4 + 448) = v24;
              }
            }
            goto LABEL_57;
          }
          if ( (v21 & 0x200) == 0 )
            goto LABEL_56;
          v23 = v22 == v20;
LABEL_53:
          if ( !v23 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496618LL);
LABEL_56:
          *(_QWORD *)(a4 + 448) = v20;
        }
      }
LABEL_57:
      *(_QWORD *)(a4 + 40) = v20;
      v11 = a7;
      goto LABEL_58;
    }
  }
}
