/*
 * XREFs of NtfsSendFileTypeNotification @ 0x1C011E194
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsPreloadAllocation @ 0x1C00EDD3C (NtfsPreloadAllocation.c)
 *     NtfsTagFileForStorageNotification @ 0x1C011E4EC (NtfsTagFileForStorageNotification.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r15
  _QWORD *v7; // rbx
  __int64 v8; // r9
  __int64 v9; // r8
  char v11; // [rsp+40h] [rbp-58h]
  int v12; // [rsp+44h] [rbp-54h]
  _OWORD *P; // [rsp+50h] [rbp-48h]
  __int64 v14; // [rsp+58h] [rbp-40h] BYREF
  _QWORD *v15; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v16; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+B8h] [rbp+20h] BYREF

  P = 0LL;
  v11 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v4 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)&v14,
                         &v16,
                         (__int64)&v15,
                         (__int64)&v17,
                         1) == 2
      && (*(_DWORD *)(v16 + 4) & 4) != 0 )
    {
      if ( v17 && (*(_DWORD *)(v17 + 4) & 0x2000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v9 = 1215713LL;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 16) < 0x18u || *(_DWORD *)(v4 + 8) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1215724LL);
          v12 = -1073741789;
          goto LABEL_19;
        }
        v6 = *(_QWORD *)(a2 + 24);
        if ( (*(_BYTE *)v6 & 3) != 3 )
        {
          if ( *(_DWORD *)(v6 + 4) == 1 )
          {
            if ( (*(_DWORD *)v6 & 2) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1215762LL);
              v12 = -1073741637;
            }
            else
            {
              P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x6646744Eu);
              *P = *(_OWORD *)(v6 + 8);
              v7 = v15;
              NtfsAcquireExclusiveScbEx(a1, (__int64)v15, 0);
              v11 = 1;
              if ( !v7[73] )
              {
                v7[73] = P;
                NtfsPreloadAllocation(
                  a1,
                  (__int64)v7,
                  0LL,
                  (__int64)(v7[3] + *(unsigned int *)(v7[22] + 472LL)) >> *(_BYTE *)(v7[22] + 480LL));
                v8 = (*(_DWORD *)v6 & 1) != 0;
                if ( (*(_DWORD *)v6 & 2) != 0 )
                  v8 = (unsigned int)v8 | 2;
                v12 = NtfsTagFileForStorageNotification(a1, a2, v7, v8, v7[3]);
                if ( v12 >= 0 )
                  P = 0LL;
                goto LABEL_36;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225892LL, 1215807LL);
              v12 = -1073741404;
            }
LABEL_19:
            v7 = v15;
LABEL_36:
            if ( P )
            {
              if ( !v11 )
              {
                NtfsAcquireExclusiveScbEx(a1, (__int64)v7, 0);
                v11 = 1;
              }
              if ( (_OWORD *)v7[73] == P )
                v7[73] = 0LL;
            }
            if ( v11 )
              NtfsReleaseFcbEx(a1, v7[21], 0);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( NtfsStatusDebugFlags && v12 )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v12, 1215905LL);
            LOBYTE(v5) = 1;
            NtfsExtendedCompleteRequestInternal(a1, a2, v12, v5, v12 >= 0);
            if ( NtfsStatusDebugFlags )
            {
              if ( v12 )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, 1215906LL);
            }
            return (unsigned int)v12;
          }
          if ( NtfsStatusDebugFlags )
          {
            v9 = 1215747LL;
            goto LABEL_34;
          }
LABEL_35:
          v12 = -1073741811;
          goto LABEL_19;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v9 = 1215737LL;
      }
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v9);
      goto LABEL_35;
    }
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1215701LL;
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1215672LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1215673LL);
  return 3221225485LL;
}
