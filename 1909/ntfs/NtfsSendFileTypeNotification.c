/*
 * XREFs of NtfsSendFileTypeNotification @ 0x1C017F798
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F055C (NtfsPreloadAllocationInternal.c)
 *     NtfsTagFileForStorageNotification @ 0x1C017FB18 (NtfsTagFileForStorageNotification.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r15
  _QWORD *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r8
  char v10; // [rsp+40h] [rbp-68h]
  int v11; // [rsp+44h] [rbp-64h]
  _OWORD *P; // [rsp+50h] [rbp-58h]
  __int64 v13; // [rsp+58h] [rbp-50h] BYREF
  __int64 v14; // [rsp+60h] [rbp-48h] BYREF
  char v15; // [rsp+B8h] [rbp+10h] BYREF
  _QWORD *v16; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+20h] BYREF

  P = 0LL;
  v10 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v4 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)&v14,
                         &v17,
                         (__int64)&v16,
                         (__int64)&v13,
                         1) == 2
      && (*(_DWORD *)(v17 + 4) & 4) != 0 )
    {
      if ( v13 && (*(_DWORD *)(v13 + 4) & 0x2000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v8 = 1206114LL;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 16) < 0x18u || *(_DWORD *)(v4 + 8) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1206125LL);
          v11 = -1073741789;
          goto LABEL_19;
        }
        v5 = *(_QWORD *)(a2 + 24);
        if ( (*(_BYTE *)v5 & 3) != 3 )
        {
          if ( *(_DWORD *)(v5 + 4) == 1 )
          {
            if ( (*(_DWORD *)v5 & 2) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1206163LL);
              v11 = -1073741637;
            }
            else
            {
              P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x6646744Eu);
              *P = *(_OWORD *)(v5 + 8);
              v6 = v16;
              NtfsAcquireExclusiveScbEx(a1, (__int64)v16, 0);
              v10 = 1;
              if ( !v6[73] )
              {
                v6[73] = P;
                NtfsPreloadAllocationInternal(
                  a1,
                  (__int64)v6,
                  0,
                  0LL,
                  (__int64)(v6[3] + *(unsigned int *)(v6[22] + 480LL)) >> *(_BYTE *)(v6[22] + 488LL),
                  0LL);
                v7 = (*(_DWORD *)v5 & 1) != 0;
                if ( (*(_DWORD *)v5 & 2) != 0 )
                  v7 = (unsigned int)v7 | 2;
                v11 = NtfsTagFileForStorageNotification(a1, a2, v6, v7, v6[3], &v15);
                if ( v11 >= 0 )
                  P = 0LL;
                goto LABEL_36;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225892LL, 1206208LL);
              v11 = -1073741404;
            }
LABEL_19:
            v6 = v16;
LABEL_36:
            if ( P )
            {
              if ( !v10 )
              {
                NtfsAcquireExclusiveScbEx(a1, (__int64)v6, 0);
                v10 = 1;
              }
              if ( (_OWORD *)v6[73] == P )
                v6[73] = 0LL;
            }
            if ( v10 )
              NtfsReleaseFcbEx(a1, v6[21], 0);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( NtfsStatusDebugFlags && v11 )
              NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v11, 1206307LL);
            NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v11, 1u, v11 >= 0);
            if ( NtfsStatusDebugFlags )
            {
              if ( v11 )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v11, 1206308LL);
            }
            return (unsigned int)v11;
          }
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1206148LL;
            goto LABEL_34;
          }
LABEL_35:
          v11 = -1073741811;
          goto LABEL_19;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v8 = 1206138LL;
      }
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
      goto LABEL_35;
    }
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1206102LL;
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1206073LL);
  NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1206074LL);
  return 3221225485LL;
}
