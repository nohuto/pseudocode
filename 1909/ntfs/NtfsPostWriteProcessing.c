/*
 * XREFs of NtfsPostWriteProcessing @ 0x1C0003B18
 * Callers:
 *     NtfsCommonWrite @ 0x1C00045D0 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000326C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScbInternal @ 0x1C001E790 (NtfsSnapshotScbInternal.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C001EDE0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C0021130 (NtfsUpdateScbFromFileObject.c)
 *     __security_check_cookie @ 0x1C002F1B0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x1C00C3A38 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsWriteFileSizes @ 0x1C00F3950 (NtfsWriteFileSizes.c)
 */

__int64 __fastcall NtfsPostWriteProcessing(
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
  __int64 result; // rax
  char v14; // al
  __int64 v15; // rcx
  int v16; // r9d
  __int64 QuadPart; // rax
  LARGE_INTEGER v18; // rsi
  __int64 v19; // rax
  int v20; // edx
  _FILE_OBJECT *v21; // rdx
  __int64 v22; // rax
  int v23; // edx
  int v24; // r9d
  __int64 v25; // r14
  int v26; // edx
  signed __int64 v27; // rcx
  bool v28; // zf
  signed __int64 v29; // r15
  signed __int64 v30; // rdx
  signed __int64 v31; // rcx
  bool v32; // zf
  signed __int64 v33; // rcx
  unsigned __int64 v34; // rax
  signed __int64 v35; // rcx
  bool v36; // zf
  signed __int64 v37; // r14
  __int64 v38; // [rsp+38h] [rbp-70h]
  struct _CC_FILE_SIZES v40; // [rsp+50h] [rbp-58h] BYREF

  v11 = a7;
  v12 = *(_QWORD *)(a3 + 184);
  v38 = v12;
  result = 0LL;
  memset(&v40, 0, sizeof(v40));
  if ( *(int *)(a3 + 48) >= 0 )
  {
    if ( (*a7 & 0x20) == 0 )
      result = NtfsUpdateFileTimestampsForModification(
                 *(_QWORD *)(v12 + 48),
                 *(_QWORD *)(a4 + 168),
                 *(_QWORD *)(*(_QWORD *)(v12 + 48) + 32LL));
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x800) != 0 )
      {
        v18 = a5;
      }
      else
      {
        v14 = a7[1];
        if ( (v14 & 0x20) == 0 )
          goto LABEL_109;
        if ( (v14 & 2) == 0 )
        {
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(a4 + 168), a4, 0LL);
          if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0
            && ((*(_DWORD *)(a4 + 496) & 0x10000) != 0
             || (v15 = *(_QWORD *)(*(_QWORD *)(a4 + 176) + 48LL)) == 0
             || *(_QWORD *)(v15 + 168) != *(_QWORD *)(a4 + 168)) )
          {
            NtfsSnapshotScbInternal(a1, a4, 0LL);
          }
          a7[1] |= 2u;
        }
        if ( (*(_DWORD *)(a4 + 184) & 0x2000) != 0 )
        {
LABEL_109:
          v18 = a5;
          if ( (*(_DWORD *)(a4 + 184) & 4) == 0 )
            _InterlockedOr((volatile signed __int32 *)(a4 + 184), 4u);
        }
        else
        {
          NtfsUpdateScbFromFileObject(*(_QWORD *)(v12 + 48), a4, 0LL);
          v40 = *(struct _CC_FILE_SIZES *)(a4 + 24);
          if ( (*a2 & 2) == 0 )
          {
            QuadPart = v40.FileSize.QuadPart;
            if ( a6 > *(_QWORD *)(a4 + 32) )
              QuadPart = a6;
            v40.FileSize.QuadPart = QuadPart;
          }
          v18 = a5;
          v40.ValidDataLength = a5;
          LOBYTE(v16) = 1;
          NtfsWriteFileSizes(a1, a4, (unsigned int)&v40, v16, 1, 1);
          if ( (*(_DWORD *)(a4 + 184) & 4) != 0 )
            _InterlockedAnd((volatile signed __int32 *)(a4 + 184), 0xFFFFFFFB);
        }
      }
      FsRtlAcquireHeaderMutex(a4 + 104, a4 + 144);
      if ( (*a2 & 2) != 0 || (v19 = *(_QWORD *)(a4 + 32), a6 <= v19) )
      {
LABEL_24:
        if ( v18.QuadPart <= *(_QWORD *)(a4 + 32) )
        {
          if ( v18.QuadPart <= *(_QWORD *)(a4 + 40) )
            goto LABEL_31;
          if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496491LL);
          v20 = *(_DWORD *)(a4 + 184);
          if ( (v20 & 0x20000) == 0 )
            goto LABEL_30;
          v35 = *(_QWORD *)(a4 + 448);
          if ( v35 >= v18.QuadPart )
          {
            if ( *(_QWORD *)(a4 + 40) <= v18.QuadPart )
            {
LABEL_30:
              *(LARGE_INTEGER *)(a4 + 40) = v18;
              goto LABEL_31;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v18.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v37 = (v18.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v37 < v35 )
              {
                if ( (v20 & 0x200) != 0 && v35 != v37 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496491LL);
                *(_QWORD *)(a4 + 448) = v37;
              }
              goto LABEL_30;
            }
            if ( (v20 & 0x200) == 0 )
            {
LABEL_107:
              *(LARGE_INTEGER *)(a4 + 448) = v18;
              goto LABEL_30;
            }
            v36 = v35 == v18.QuadPart;
          }
          else
          {
            v36 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          }
          if ( !v36 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496491LL);
          goto LABEL_107;
        }
        if ( (*(_DWORD *)(a4 + 184) & 0x200) != 0 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496483LL);
        v24 = *(_DWORD *)(a4 + 184);
        if ( (v24 & 0x20000) == 0 )
        {
LABEL_41:
          *(_QWORD *)(a4 + 40) = *(_QWORD *)(a4 + 32);
LABEL_31:
          v40 = *(struct _CC_FILE_SIZES *)(a4 + 24);
          v21 = *(_FILE_OBJECT **)(v38 + 48);
          v22 = *((_QWORD *)v21 + 5);
          if ( v22 && *(_QWORD *)(v22 + 8) && (*v11 & 2) != 0 )
            NtfsSetBothCacheSizes(a1, v21, &v40, a4);
          return FsRtlReleaseHeaderMutex(a4 + 104, a4 + 144);
        }
        v30 = *(_QWORD *)(a4 + 448);
        v31 = *(_QWORD *)(a4 + 32);
        if ( v30 >= v31 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v31 )
            goto LABEL_41;
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) && v31 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v33 = (v31 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v33 >= v30 )
              goto LABEL_41;
            if ( (v24 & 0x200) != 0 && v30 != v33 && NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496483LL);
            v34 = (*(_QWORD *)(a4 + 32) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
LABEL_90:
            *(_QWORD *)(a4 + 448) = v34;
            goto LABEL_41;
          }
          if ( (v24 & 0x200) == 0 )
          {
LABEL_89:
            v34 = *(_QWORD *)(a4 + 32);
            goto LABEL_90;
          }
          v32 = v30 == v31;
        }
        else
        {
          v32 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
        }
        if ( !v32 && NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496483LL);
        goto LABEL_89;
      }
      v23 = *(_DWORD *)(a4 + 184);
      if ( (v23 & 0x20000) == 0 || v19 >= a6 )
        goto LABEL_36;
      v25 = *(_QWORD *)(a4 + 448);
      if ( a6 < v25 )
        v25 = a6;
      if ( v25 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_36:
        *(_QWORD *)(a4 + 32) = a6;
        goto LABEL_24;
      }
      if ( (v23 & 0x200) != 0 && NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 4294967292LL, 2496479LL);
      v26 = *(_DWORD *)(a4 + 184);
      if ( (v26 & 0x20000) != 0 )
      {
        v27 = *(_QWORD *)(a4 + 448);
        if ( v27 < v25 )
        {
          v28 = (*(_DWORD *)(a4 + 184) & 0x200) == 0;
          goto LABEL_68;
        }
        if ( *(_QWORD *)(a4 + 40) > v25 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 272) + 16LL) )
          {
            if ( v25 == 0x7FFFFFFFFFFFFFFFLL )
            {
              if ( (v26 & 0x200) != 0 && v27 != 0x7FFFFFFFFFFFFFFFLL && NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496479LL);
              *(_QWORD *)(a4 + 448) = 0x7FFFFFFFFFFFFFFFLL;
            }
            else
            {
              v29 = (v25 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v29 < v27 )
              {
                if ( (v26 & 0x200) != 0 && v27 != v29 && NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496479LL);
                *(_QWORD *)(a4 + 448) = v29;
              }
            }
            goto LABEL_72;
          }
          if ( (v26 & 0x200) == 0 )
            goto LABEL_71;
          v28 = v27 == v25;
LABEL_68:
          if ( !v28 && NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 4294967288LL, 2496479LL);
LABEL_71:
          *(_QWORD *)(a4 + 448) = v25;
        }
      }
LABEL_72:
      *(_QWORD *)(a4 + 40) = v25;
      v11 = a7;
      goto LABEL_36;
    }
  }
  return result;
}
