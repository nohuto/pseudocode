/*
 * XREFs of NtfsEncryptionFsctl @ 0x1C01BF79C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00CD990 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1C000196C (TxfIsCurrentHandleInTransaction.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C000BA08 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsCleanupTransaction @ 0x1C000D408 (NtfsCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x1C000D6EC (NtfsDecodeFileObject.c)
 *     NtfsMapUserBuffer @ 0x1C000D77C (NtfsMapUserBuffer.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C001A730 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     _guard_dispatch_icall_nop @ 0x1C002CFF0 (_guard_dispatch_icall_nop.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1C0045E6C (NtfsUserDataAccessExceptionFilter.c)
 */

__int64 __fastcall NtfsEncryptionFsctl(__int64 a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // r9
  __int64 v6; // rdi
  unsigned int v7; // edi
  __int64 v8; // r8
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rcx
  __int64 v12; // r8
  PVOID v13; // r15
  volatile void *v14; // rax
  unsigned int i; // eax
  __int64 v16; // rcx
  __int64 v17; // r9
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  unsigned int v21; // esi
  int v23; // [rsp+D4h] [rbp-A4h]
  unsigned int Length; // [rsp+D8h] [rbp-A0h]
  __int64 v25; // [rsp+E8h] [rbp-90h] BYREF
  __int64 v26; // [rsp+F0h] [rbp-88h] BYREF
  __int64 v27; // [rsp+F8h] [rbp-80h] BYREF
  __int64 v28; // [rsp+100h] [rbp-78h] BYREF
  __int64 v29; // [rsp+108h] [rbp-70h]
  PVOID v30; // [rsp+110h] [rbp-68h]
  volatile void *v31; // [rsp+118h] [rbp-60h]
  __int64 v32; // [rsp+120h] [rbp-58h]
  __int64 v33; // [rsp+128h] [rbp-50h]
  __int64 v34; // [rsp+130h] [rbp-48h]

  v29 = *(_QWORD *)(a2 + 184);
  v4 = v29;
  *(_DWORD *)(a1 + 8) |= 1u;
  if ( (unsigned int)NtfsDecodeFileObject(
                       a1,
                       *(_QWORD *)(v4 + 48),
                       (__int64)&v25,
                       &v28,
                       (__int64)&v27,
                       (__int64)&v26,
                       0)
     - 2 > 1
    || (v6 = v27, (*(_DWORD *)(v27 + 184) & 0x80000) != 0) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202385LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1202386LL;
      goto LABEL_56;
    }
    return v7;
  }
  if ( *(_BYTE *)(v25 + 762) >= 2u )
  {
    v9 = v26;
    if ( !v26 || (*(_DWORD *)(v26 + 4) & 0x2000) == 0 )
    {
      v10 = v28;
      v11 = *(_QWORD *)(v28 + 304);
      if ( v11 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v11 + 128), 1u);
        v12 = *(_QWORD *)(v10 + 304);
        if ( (*(_DWORD *)(v12 + 4) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v9) )
        {
          ExReleaseResourceLite(*(PERESOURCE *)(v12 + 128));
          v7 = -1072103362;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 3222863934LL, 1202426LL);
          NtfsExtendedCompleteRequestInternal(a1, a2, -1072103362, 1LL, 0);
          if ( NtfsStatusDebugFlags )
          {
            v8 = 1202427LL;
            goto LABEL_56;
          }
          return v7;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(v12 + 128));
      }
      v13 = NtfsMapUserBuffer(a2, 16);
      v30 = v13;
      Length = *(_DWORD *)(v4 + 8);
      v14 = *(volatile void **)(v4 + 32);
      v31 = v14;
      if ( *(_BYTE *)(a2 + 64) )
      {
        ProbeForRead(v14, *(unsigned int *)(v4 + 16), 1u);
        ProbeForWrite(v13, Length, 1u);
      }
      if ( *(_QWORD *)(v10 + 104) )
      {
        NtfsAcquirePagingResourceExclusive(a1, v10, 1u);
        for ( i = 0; i < 2; ++i )
        {
          v16 = *(_QWORD *)(a1 + 8LL * i + 40);
          if ( !v16 || v16 == v10 )
          {
            *(_QWORD *)(a1 + 8LL * i + 40) = v10;
            break;
          }
        }
      }
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
      v18 = *(_DWORD *)(v6 + 496);
      if ( (v18 & 0x10000) != 0 )
        v19 = 3221226094LL;
      else
        v19 = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v23 = v19;
      if ( (int)v19 >= 0 )
      {
        v33 = *(_QWORD *)(v6 + 488);
        v34 = v33;
        v32 = qword_1C0087288;
        if ( qword_1C0087288 )
        {
          v20 = _guard_dispatch_icall_fptr();
          v21 = v20;
          v23 = v20;
          if ( v20 < 0 )
            NtfsRaiseStatusInternal(a1, v20, 0, 0, 0LL);
          if ( !v33 && *(_QWORD *)(v6 + 488) )
            *(_DWORD *)(v6 + 184) &= ~0x1000000u;
          *(_QWORD *)(a2 + 56) = Length;
        }
        else
        {
          v21 = -1073741808;
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 3221225488LL, 1202622LL);
          v23 = -1073741808;
          *(_QWORD *)(a2 + 56) = 0LL;
        }
        NtfsCleanupTransaction(a1, v21, 1);
      }
      else if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v19, 1202506LL);
      }
      if ( NtfsStatusDebugFlags && v23 )
        NtfsStatusTraceAndDebugInternal(a1, (unsigned int)v23, 1202642LL);
      v7 = v23;
      LOBYTE(v17) = a2 != 0;
      NtfsExtendedCompleteRequestInternal(a1, a2, v23, v17, v23 >= 0);
      return v7;
    }
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225485LL, 1202407LL);
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741811, 1LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1202408LL;
      goto LABEL_56;
    }
  }
  else
  {
    v7 = -1073741156;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221226140LL, 1202395LL);
    LOBYTE(v5) = 1;
    NtfsExtendedCompleteRequestInternal(a1, a2, -1073741156, v5, 0);
    if ( NtfsStatusDebugFlags )
    {
      v8 = 1202396LL;
LABEL_56:
      NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    }
  }
  return v7;
}
