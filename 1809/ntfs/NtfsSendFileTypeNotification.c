/*
 * XREFs of NtfsSendFileTypeNotification @ 0x1C0177DE8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00B66A8 (NtfsPreloadAllocationInternal.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0178168 (NtfsTagFileForStorageNotification.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r15
  _QWORD *v7; // rbx
  __int64 v8; // r9
  __int64 v9; // r8
  char v11; // [rsp+40h] [rbp-68h]
  int v12; // [rsp+44h] [rbp-64h]
  _OWORD *P; // [rsp+50h] [rbp-58h]
  __int64 v14; // [rsp+58h] [rbp-50h] BYREF
  __int64 v15; // [rsp+60h] [rbp-48h] BYREF
  char v16; // [rsp+B8h] [rbp+10h] BYREF
  _QWORD *v17; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+20h] BYREF

  P = 0LL;
  v11 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v4 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         (__int64)a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)&v15,
                         &v18,
                         (__int64)&v17,
                         (__int64)&v14,
                         1) == 2
      && (*(_DWORD *)(v18 + 4) & 4) != 0 )
    {
      if ( v14 && (*(_DWORD *)(v14 + 4) & 0x2000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v9 = 1216793LL;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 16) < 0x18u || *(_DWORD *)(v4 + 8) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1216804LL);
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
                NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1216842LL);
              v12 = -1073741637;
            }
            else
            {
              P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x10uLL, 0x6646744Eu);
              *P = *(_OWORD *)(v6 + 8);
              v7 = v17;
              NtfsAcquireExclusiveScbEx(a1, (__int64)v17, 0);
              v11 = 1;
              if ( !v7[73] )
              {
                v7[73] = P;
                NtfsPreloadAllocationInternal(
                  (__int64)a1,
                  (__int64)v7,
                  0,
                  0LL,
                  (__int64)(v7[3] + *(unsigned int *)(v7[22] + 472LL)) >> *(_BYTE *)(v7[22] + 480LL),
                  0LL);
                v8 = (*(_DWORD *)v6 & 1) != 0;
                if ( (*(_DWORD *)v6 & 2) != 0 )
                  v8 = (unsigned int)v8 | 2;
                v12 = NtfsTagFileForStorageNotification(a1, a2, v7, v8, v7[3], &v16);
                if ( v12 >= 0 )
                  P = 0LL;
                goto LABEL_36;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225892LL, 1216887LL);
              v12 = -1073741404;
            }
LABEL_19:
            v7 = v17;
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
              NtfsReleaseFcbEx((__int64)a1, v7[21], 0);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( NtfsStatusDebugFlags && v12 )
              NtfsStatusTraceAndDebugInternal((__int64)a1, (unsigned int)v12, 1216986LL);
            LOBYTE(v5) = 1;
            NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, v12, v5, v12 >= 0);
            if ( NtfsStatusDebugFlags )
            {
              if ( v12 )
                NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v12, 1216987LL);
            }
            return (unsigned int)v12;
          }
          if ( NtfsStatusDebugFlags )
          {
            v9 = 1216827LL;
            goto LABEL_34;
          }
LABEL_35:
          v12 = -1073741811;
          goto LABEL_19;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_35;
        v9 = 1216817LL;
      }
LABEL_34:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v9);
      goto LABEL_35;
    }
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1216781LL;
      goto LABEL_34;
    }
    goto LABEL_35;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225485LL, 1216752LL);
  NtfsExtendedCompleteRequestInternal((__int64)a1, (_IRP *)a2, -1073741811, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1216753LL);
  return 3221225485LL;
}
