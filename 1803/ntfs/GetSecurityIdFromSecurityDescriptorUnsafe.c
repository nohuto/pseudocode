/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C011CD24
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00DD270 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpgradeSecurity @ 0x1C0152E90 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00010E0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtOfsAddRecords @ 0x1C011CB08 (NtOfsAddRecords.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C011D01C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsQueryLength @ 0x1C011D7F4 (NtOfsQueryLength.c)
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int *v5; // r14
  __int64 v6; // rdx
  __int64 Length; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // r15d
  unsigned int v12; // r15d
  __int64 v13; // r8
  __int64 v14; // r8
  int v16; // [rsp+38h] [rbp-70h] BYREF
  __int64 v17; // [rsp+40h] [rbp-68h]
  int v18; // [rsp+48h] [rbp-60h]
  __int64 v19; // [rsp+50h] [rbp-58h]
  int v20; // [rsp+58h] [rbp-50h] BYREF
  __int64 v21; // [rsp+60h] [rbp-48h]
  int v22; // [rsp+68h] [rbp-40h]
  __int64 v23; // [rsp+70h] [rbp-38h]

  ++*(_DWORD *)a2;
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 648LL));
  NtfsAcquireSharedFcb(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
    0);
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4424LL);
  NtOfsLookupSecurityDescriptorInIndex(a1);
  v5 = (unsigned int *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v6 = *(_QWORD *)(a1 + 64);
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2037276LL);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2037276LL);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 168LL), 0);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), 0);
    if ( v4 == *(_DWORD *)(*(_QWORD *)(a1 + 64) + 4424LL) || (NtOfsLookupSecurityDescriptorInIndex(a1), !*v5) )
    {
      *v5 = (*(_DWORD *)(*(_QWORD *)(a1 + 64) + 4424LL))++;
      Length = NtOfsQueryLength(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL));
      v8 = Length & 0xFFFFFFFFFFFBFFFFuLL;
      v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)(a2 + 16) = v9;
      v10 = *(unsigned int *)(a2 + 24);
      v11 = ((Length & 0xFFFBFFFF) + 15) & 0xFFFFFFF0;
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < (((_DWORD)v10 + 15) & 0xFFFFFFF0) + 20 )
      {
        v9 = (((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL) + 0x80000;
        *(_QWORD *)(a2 + 16) = v9;
        v11 = (((Length & 0xFFFBFFFF) + 15) & 0xFFFC0000) + 0x40000;
      }
      NtOfsSetLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v9 + v10 + 0x40000);
      v12 = v11 - v8;
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v8 + 0x40000, v12, 0LL);
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL), v8, v12, 0LL);
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
        *(_QWORD *)(a2 + 16),
        *(unsigned int *)(a2 + 24),
        (__int64 *)(a2 + 8));
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
        *(_QWORD *)(a2 + 16) + 0x40000LL,
        *(unsigned int *)(a2 + 24),
        (__int64 *)(a2 + 8));
      v16 = 4;
      v17 = a2 + 12;
      v18 = 20;
      v19 = a2 + 8;
      NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 112LL), v13, (__int64)&v16);
      v20 = 8;
      v21 = a2 + 8;
      v22 = 20;
      v23 = a2 + 8;
      NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 64) + 120LL), v14, (__int64)&v20);
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL) + 168LL), 0);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(*(_QWORD *)(a1 + 64) + 648LL));
  --*(_DWORD *)a2;
  return *v5;
}
