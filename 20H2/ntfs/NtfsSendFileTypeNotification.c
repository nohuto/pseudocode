/*
 * XREFs of NtfsSendFileTypeNotification @ 0x1C01609C8
 * Callers:
 *     NtfsUserFsRequest @ 0x1C01190D0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0004A60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecodeFileObject @ 0x1C0017CB0 (NtfsDecodeFileObject.c)
 *     NtfsPreloadAllocationInternal @ 0x1C011FD34 (NtfsPreloadAllocationInternal.c)
 *     NtfsTagFileForStorageNotification @ 0x1C0160E2C (NtfsTagFileForStorageNotification.c)
 */

__int64 __fastcall NtfsSendFileTypeNotification(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r14
  __int64 *v7; // rbx
  __int64 v8; // r8
  char v10; // [rsp+40h] [rbp-68h]
  unsigned int v11; // [rsp+44h] [rbp-64h]
  _OWORD *P; // [rsp+50h] [rbp-58h]
  __int64 v13; // [rsp+58h] [rbp-50h] BYREF
  _QWORD v14[9]; // [rsp+60h] [rbp-48h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+10h] BYREF
  __int64 v16; // [rsp+C0h] [rbp+18h] BYREF
  __int64 v17; // [rsp+C8h] [rbp+20h] BYREF

  v14[0] = 0LL;
  v17 = 0LL;
  v16 = 0LL;
  v13 = 0LL;
  P = 0LL;
  v10 = 0;
  if ( !*(_BYTE *)(a2 + 64) )
  {
    v4 = *(_QWORD *)(a2 + 184);
    if ( (unsigned int)NtfsDecodeFileObject(
                         a1,
                         *(_QWORD *)(v4 + 48),
                         (__int64)v14,
                         &v17,
                         (__int64)&v16,
                         (__int64)&v13,
                         1) == 2
      && (*(_DWORD *)(v17 + 4) & 4) != 0 )
    {
      if ( v13 && (*(_DWORD *)(v13 + 4) & 0x2000) != 0 )
      {
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v8 = 1206461LL;
      }
      else
      {
        if ( *(_DWORD *)(v4 + 16) < 0x18u || *(_DWORD *)(v4 + 8) )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225507LL, 1206472LL);
          v11 = -1073741789;
          goto LABEL_17;
        }
        v6 = *(_QWORD *)(a2 + 24);
        if ( (*(_BYTE *)v6 & 3) != 3 )
        {
          if ( *(_DWORD *)(v6 + 4) == 1 )
          {
            if ( (*(_DWORD *)v6 & 2) != 0 )
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225659LL, 1206510LL);
              v11 = -1073741637;
            }
            else
            {
              P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x10uLL, 0x6646744Eu);
              *P = *(_OWORD *)(v6 + 8);
              v7 = (__int64 *)v16;
              NtfsAcquireExclusiveScbEx(a1, v16, 0);
              v10 = 1;
              if ( !v7[74] )
              {
                v7[74] = (__int64)P;
                NtfsPreloadAllocationInternal(
                  a1,
                  (__int64)v7,
                  0,
                  0LL,
                  (v7[3] + *(unsigned int *)(v7[22] + 480)) >> *(_BYTE *)(v7[22] + 488),
                  0LL);
                v11 = NtfsTagFileForStorageNotification(a1, a2, (__int64)v7, v7[3], (__int64)&v15);
                if ( (v11 & 0x80000000) == 0 )
                  P = 0LL;
                goto LABEL_34;
              }
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225892LL, 1206555LL);
              v11 = -1073741404;
            }
LABEL_17:
            v7 = (__int64 *)v16;
LABEL_34:
            if ( P )
            {
              if ( !v10 )
              {
                NtfsAcquireExclusiveScbEx(a1, (__int64)v7, 0);
                v10 = 1;
              }
              if ( (_OWORD *)v7[74] == P )
                v7[74] = 0LL;
            }
            if ( v10 )
              NtfsReleaseFcbEx(a1, v7[21], 0);
            if ( P )
              ExFreePoolWithTag(P, 0);
            if ( NtfsStatusDebugFlags
              && v11
              && v11 != 294
              && v11 - 298 > 1
              && v11 < 0xFFFFFFED
              && v11 != -1073741608
              && v11 != -1073741802
              && v11 + 2147483643 > 1
              && v11 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v11, 1206654LL);
            }
            LOBYTE(v5) = 1;
            NtfsExtendedCompleteRequestInternal(a1, a2, v11, v5, (v11 & 0x80000000) == 0);
            if ( NtfsStatusDebugFlags
              && v11
              && v11 != 294
              && v11 - 298 > 1
              && v11 < 0xFFFFFFED
              && v11 != -1073741608
              && v11 != -1073741802
              && v11 + 2147483643 > 1
              && v11 != 259 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v11, 1206655LL);
            }
            return v11;
          }
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1206495LL;
            goto LABEL_32;
          }
LABEL_33:
          v11 = -1073741811;
          goto LABEL_17;
        }
        if ( !NtfsStatusDebugFlags )
          goto LABEL_33;
        v8 = 1206485LL;
      }
LABEL_32:
      NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, v8);
      goto LABEL_33;
    }
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1206449LL;
      goto LABEL_32;
    }
    goto LABEL_33;
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1206420LL);
  NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1LL, 0);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225485LL, 1206421LL);
  return 3221225485LL;
}
