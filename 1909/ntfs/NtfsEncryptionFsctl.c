/*
 * XREFs of NtfsEncryptionFsctl @ 0x1C01F02BC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00FC508 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsMapUserBuffer @ 0x1C000D408 (NtfsMapUserBuffer.c)
 *     NtfsCleanupTransaction @ 0x1C000D474 (NtfsCleanupTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00108C0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001F390 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecodeFileObject @ 0x1C0021090 (NtfsDecodeFileObject.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C0021C68 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C004A410 (NtfsUserDataAccessExceptionFilter.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, __int64 a2)
{
  BOOL v2; // ebx
  __int64 v5; // rdi
  __int64 v6; // r14
  unsigned int v7; // ebx
  __int64 v8; // r8
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r8
  PVOID v13; // r12
  volatile void *v14; // rax
  unsigned int v15; // ecx
  unsigned int i; // eax
  __int64 v17; // rcx
  int v18; // ecx
  bool v19; // bl
  int v20; // eax
  __int64 v21; // rdx
  int v22; // r12d
  int v23; // eax
  _QWORD *v24; // rax
  char v26[4]; // [rsp+E0h] [rbp-A8h] BYREF
  unsigned int v27; // [rsp+E4h] [rbp-A4h]
  unsigned int Length; // [rsp+E8h] [rbp-A0h] BYREF
  int Length_4; // [rsp+ECh] [rbp-9Ch]
  BOOL v30; // [rsp+F0h] [rbp-98h]
  unsigned int v31; // [rsp+F4h] [rbp-94h]
  unsigned int v32; // [rsp+F8h] [rbp-90h]
  __int64 v33; // [rsp+100h] [rbp-88h] BYREF
  __int64 v34; // [rsp+108h] [rbp-80h] BYREF
  __int64 v35; // [rsp+110h] [rbp-78h] BYREF
  __int64 v36; // [rsp+118h] [rbp-70h] BYREF
  __int64 v37; // [rsp+120h] [rbp-68h]
  PVOID v38; // [rsp+128h] [rbp-60h]
  volatile void *v39; // [rsp+130h] [rbp-58h]
  __int64 (__fastcall *v40)(volatile void *, _QWORD, PVOID, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, BOOL, bool, __int64, char *, char *, __int64, char *, __int64); // [rsp+138h] [rbp-50h]
  __int64 v41; // [rsp+140h] [rbp-48h]
  __int64 v42; // [rsp+148h] [rbp-40h]
  __int64 v43; // [rsp+190h] [rbp+8h]
  char v44; // [rsp+198h] [rbp+10h] BYREF
  bool v45; // [rsp+1A0h] [rbp+18h]
  char v46; // [rsp+1A8h] [rbp+20h] BYREF

  v27 = 0;
  Length = 0;
  v37 = *(_QWORD *)(a2 + 184);
  v5 = v37;
  v44 = 0;
  v26[0] = 0;
  LOBYTE(v2) = 0;
  v30 = v2;
  v45 = 0;
  v46 = 0;
  *(_DWORD *)(a1 + 12) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v33,
                       &v35,
                       (__int64)&v36,
                       (__int64)&v34,
                       0)
     - 2 > 1
    || (v6 = v36, (*(_DWORD *)(v36 + 184) & 0x80000) != 0) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193227LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1193228LL;
      goto LABEL_71;
    }
    return v7;
  }
  if ( *(_BYTE *)(v33 + 770) >= 2u )
  {
    v9 = v34;
    if ( !v34 || (*(_DWORD *)(v34 + 4) & 0x2000) == 0 )
    {
      v10 = v35;
      v11 = *(_QWORD *)(v35 + 320);
      if ( v11 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 136), 1u);
        v12 = *(_QWORD *)(v10 + 320);
        if ( (*(_DWORD *)(v12 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v9) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
          v7 = -1072103362;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 1193268LL);
          NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1072103362, 1u, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1193269LL;
            goto LABEL_71;
          }
          return v7;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
      }
      v13 = NtfsMapUserBuffer(a2, 16);
      v38 = v13;
      Length = *(_DWORD *)(v5 + 8);
      v14 = *(volatile void **)(v5 + 32);
      v39 = v14;
      v15 = *(_DWORD *)(v5 + 16);
      v32 = v15;
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(v14, v15, 1u);
        ProbeForWrite(v13, Length, 1u);
      }
      if ( *(_QWORD *)(v10 + 112) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
        for ( i = 0; ; ++i )
        {
          v31 = i;
          if ( i >= 2 )
            break;
          v17 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v17 || v17 == v10 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v10;
            break;
          }
        }
      }
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
      v18 = *(_DWORD *)(v6 + 240);
      if ( v18 == 128 )
      {
        v19 = *(_QWORD *)(v6 + 592) == -1LL;
        v30 = v19;
        v45 = v19;
      }
      v20 = *(_DWORD *)(v6 + 496);
      if ( (v20 & 0x10000) != 0 )
        v21 = 3221226094LL;
      else
        v21 = (v20 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v27 = v21;
      if ( (int)v21 >= 0 )
      {
        v41 = *(_QWORD *)(v6 + 488);
        v42 = v41;
        v40 = (__int64 (__fastcall *)(volatile void *, _QWORD, PVOID, unsigned int *, int, _DWORD, int, _DWORD, __int64, _QWORD, __int64, __int64, __int64, __int64, bool, char, __int64, __int64, BOOL, bool, __int64, char *, char *, __int64, char *, __int64))qword_1C008F2C8;
        if ( qword_1C008F2C8 )
        {
          v22 = 0;
          Length_4 = 0;
          v43 = 0LL;
          if ( (*(_DWORD *)(v10 + 176) & 0x4000) != 0 )
          {
            v22 = 2;
            Length_4 = 2;
            if ( (*(_WORD *)(v6 + 444) & 0x4000) != 0 )
              v22 = 3;
            Length_4 = v22;
          }
          if ( v33 )
            v43 = *(_QWORD *)(v33 + 224);
          v23 = v40(
                  v39,
                  v32,
                  v38,
                  &Length,
                  v22,
                  *(unsigned __int16 *)(v34 + 104),
                  (*(_DWORD *)(v33 + 4) >> 25) & 1,
                  *(_DWORD *)(v37 + 24),
                  v35,
                  *(_QWORD *)(a1 + 104),
                  a1,
                  v33 - 336,
                  v43,
                  v6,
                  v18 == 160,
                  1,
                  *(_QWORD *)(v10 + 208) + 28LL,
                  v6 + 248,
                  v30,
                  *(int *)(v6 + 184) < 0,
                  v33 + 24,
                  &v44,
                  v26,
                  v6 + 500,
                  &v46,
                  v6 + 488);
          v27 = v23;
          if ( v23 < 0 )
            NtfsRaiseStatusInternal(a1, v23, 0, 0, 0LL);
          v24 = (_QWORD *)(v6 + 488);
          if ( v41 )
          {
            if ( !*v24 && *(int *)(v6 + 184) < 0 )
              _InterlockedAnd((volatile signed __int32 *)(v6 + 184), 0x7FFFFFFFu);
          }
          else if ( *v24 )
          {
            *(_DWORD *)(v6 + 184) &= ~0x1000000u;
          }
          if ( v44 && *(int *)(v6 + 184) >= 0 )
            _InterlockedOr((volatile signed __int32 *)(v6 + 184), 0x80000000);
          *(_QWORD *)(a2 + 56) = Length;
        }
        else
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1193464LL);
          v27 = -1073741808;
          *(_QWORD *)(a2 + 56) = 0LL;
        }
        NtfsCleanupTransaction(a1, v27, 1);
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v21, 1193349LL);
      }
      if ( NtfsStatusDebugFlags && v27 )
        NtfsStatusTraceAndDebugInternal(a1, v27, 1193484LL);
      v7 = v27;
      NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, v27, a2 != 0, (v27 & 0x80000000) == 0);
      return v7;
    }
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1193249LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741811, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1193250LL;
      goto LABEL_71;
    }
  }
  else
  {
    v7 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1193237LL);
    NtfsExtendedCompleteRequestInternal(a1, (_IRP *)a2, -1073741156, 1u, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1193238LL;
LABEL_71:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return v7;
}
