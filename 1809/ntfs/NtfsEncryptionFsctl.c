/*
 * XREFs of NtfsEncryptionFsctl @ 0x1C01DD868
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00E66DC (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsMapUserBuffer @ 0x1C0006A68 (NtfsMapUserBuffer.c)
 *     NtfsDecodeFileObject @ 0x1C0009900 (NtfsDecodeFileObject.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000B310 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0011440 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C00181F8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCleanupTransaction @ 0x1C001D1F4 (NtfsCleanupTransaction.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C0031A70 (_guard_dispatch_icall_nop.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A558 (NtfsUserDataAccessExceptionFilter.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  bool v5; // r13
  __int64 v6; // r9
  __int64 v7; // rsi
  unsigned int v8; // ebx
  __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r8
  PVOID v14; // rbx
  volatile void *v15; // rax
  unsigned int v16; // ecx
  int v17; // r12d
  unsigned int i; // eax
  __int64 v19; // rcx
  __int64 v20; // r9
  int v21; // r10d
  int v22; // eax
  __int64 v23; // rdx
  int v25; // [rsp+D0h] [rbp-A8h]
  _BYTE v26[4]; // [rsp+D4h] [rbp-A4h] BYREF
  unsigned int Length; // [rsp+D8h] [rbp-A0h] BYREF
  int Length_4; // [rsp+DCh] [rbp-9Ch]
  unsigned int v29; // [rsp+E0h] [rbp-98h]
  unsigned int v30; // [rsp+E4h] [rbp-94h]
  __int64 v31; // [rsp+E8h] [rbp-90h] BYREF
  __int64 v32; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v33; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v34; // [rsp+100h] [rbp-78h] BYREF
  __int64 v35; // [rsp+108h] [rbp-70h]
  PVOID v36; // [rsp+110h] [rbp-68h]
  volatile void *v37; // [rsp+118h] [rbp-60h]
  __int64 (__fastcall *v38)(volatile void *, _QWORD, PVOID, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, bool, __int64, char *, _BYTE *, __int64, char *, __int64); // [rsp+120h] [rbp-58h]
  __int64 v39; // [rsp+128h] [rbp-50h]
  __int64 v40; // [rsp+130h] [rbp-48h]
  __int64 v41; // [rsp+180h] [rbp+8h]
  char v42; // [rsp+188h] [rbp+10h] BYREF
  bool v43; // [rsp+190h] [rbp+18h]
  char v44; // [rsp+198h] [rbp+20h] BYREF

  Length = 0;
  v35 = *(_QWORD *)(a2 + 184);
  v4 = v35;
  v42 = 0;
  v26[0] = 0;
  v5 = 0;
  v43 = 0;
  v44 = 0;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v31,
                       &v33,
                       (__int64)&v34,
                       (__int64)&v32,
                       0)
     - 2 > 1
    || (v7 = v34, (*(_DWORD *)(v34 + 184) & 0x80000) != 0) )
  {
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202847LL);
    LOBYTE(v6) = 1;
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, v6, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1202848LL;
      goto LABEL_68;
    }
    return v8;
  }
  if ( *(_BYTE *)(v31 + 762) >= 2u )
  {
    v10 = v32;
    if ( !v32 || (*(_DWORD *)(v32 + 4) & 0x2000) == 0 )
    {
      v11 = v33;
      v12 = *(_QWORD *)(v33 + 320);
      if ( v12 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v12 + 136), 1u);
        v13 = *(_QWORD *)(v11 + 320);
        if ( (*(_DWORD *)(v13 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v10) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
          v8 = -1072103362;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 1202888LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103362, 1LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v9 = 1202889LL;
            goto LABEL_68;
          }
          return v8;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v13 + 136));
      }
      v14 = NtfsMapUserBuffer(a2, 16);
      v36 = v14;
      Length = *(_DWORD *)(v4 + 8);
      v15 = *(volatile void **)(v4 + 32);
      v37 = v15;
      v16 = *(_DWORD *)(v4 + 16);
      v30 = v16;
      v17 = 0;
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(v15, v16, 1u);
        ProbeForWrite(v14, Length, 1u);
      }
      if ( *(_QWORD *)(v11 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v11, 1u);
        for ( i = 0; ; ++i )
        {
          v29 = i;
          if ( i >= 2 )
            break;
          v19 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v19 || v19 == v11 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v11;
            break;
          }
        }
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v7, 0);
      v21 = *(_DWORD *)(v7 + 240);
      if ( v21 == 128 )
      {
        v5 = *(_QWORD *)(v7 + 592) == -1LL;
        v43 = v5;
      }
      v22 = *(_DWORD *)(v7 + 496);
      if ( (v22 & 0x10000) != 0 )
        v23 = 3221226094LL;
      else
        v23 = (v22 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v25 = v23;
      if ( (int)v23 >= 0 )
      {
        v39 = *(_QWORD *)(v7 + 488);
        v40 = v39;
        v38 = (__int64 (__fastcall *)(volatile void *, _QWORD, PVOID, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, bool, __int64, char *, _BYTE *, __int64, char *, __int64))qword_1C00903C8;
        if ( qword_1C00903C8 )
        {
          Length_4 = 0;
          v41 = 0LL;
          if ( (*(_DWORD *)(v11 + 176) & 0x4000) != 0 )
          {
            v17 = 2;
            Length_4 = 2;
            if ( (*(_WORD *)(v7 + 444) & 0x4000) != 0 )
              v17 = 3;
            Length_4 = v17;
          }
          if ( v31 )
            v41 = *(_QWORD *)(v31 + 216);
          v25 = v38(
                  v37,
                  v30,
                  v36,
                  &Length,
                  v17,
                  *(unsigned __int16 *)(v32 + 104),
                  (*(_DWORD *)(v31 + 4) >> 25) & 1,
                  *(_DWORD *)(v35 + 24),
                  v33,
                  *(_QWORD *)(a1 + 72),
                  a1,
                  v31 - 336,
                  v41,
                  v7,
                  v21 == 160,
                  1,
                  *(_QWORD *)(v11 + 208) + 28LL,
                  v7 + 248,
                  v5,
                  v31 + 24,
                  &v42,
                  v26,
                  v7 + 500,
                  &v44,
                  v7 + 488);
          if ( v25 >= 0 && !v39 && *(_QWORD *)(v7 + 488) )
            *(_DWORD *)(v7 + 184) &= ~0x1000000u;
          if ( v25 < 0 )
            NtfsRaiseStatusInternal(a1, v25, 0, 0, 0LL);
          if ( v42 && *(int *)(v7 + 184) >= 0 )
            _InterlockedOr((volatile signed __int32 *)(v7 + 184), 0x80000000);
          *(_QWORD *)(a2 + 56) = Length;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1203078LL);
          v25 = -1073741808;
          *(_QWORD *)(a2 + 56) = 0LL;
        }
        NtfsCleanupTransaction(a1, v25, 1);
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v23, 1202969LL);
      }
      if ( NtfsStatusDebugFlags && v25 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v25, 1203098LL);
      v8 = v25;
      LOBYTE(v20) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v25, v20, v25 >= 0);
      return v8;
    }
    v8 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202869LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1202870LL;
      goto LABEL_68;
    }
  }
  else
  {
    v8 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1202857LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, 1LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v9 = 1202858LL;
LABEL_68:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    }
  }
  return v8;
}
