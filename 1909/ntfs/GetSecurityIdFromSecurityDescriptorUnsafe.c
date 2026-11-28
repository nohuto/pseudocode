/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C0102890
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00D3F9C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpgradeSecurity @ 0x1C0165D54 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000D750 (NtfsAcquireSharedFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000D868 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C0020A50 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0023094 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     NtOfsPutData @ 0x1C00C2690 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00C2E80 (NtOfsSetLength.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0102B7C (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsAddRecords @ 0x1C0103284 (NtOfsAddRecords.c)
 *     NtOfsQueryLength @ 0x1C014D75C (NtOfsQueryLength.c)
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int *v5; // r14
  __int64 v6; // rdx
  __int64 Length; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rbx
  __int64 v10; // r8
  unsigned __int64 v11; // rdx
  unsigned int v12; // ebx
  _QWORD v14[14]; // [rsp+38h] [rbp-70h] BYREF

  NtfsAcquireSharedFcb(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
    0);
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4432LL);
  NtOfsLookupSecurityDescriptorInIndex(a1);
  v5 = (unsigned int *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v6 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2037673LL);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2037673LL);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 168LL), 0);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), 0);
    if ( v4 == *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4432LL) || (NtOfsLookupSecurityDescriptorInIndex(a1), !*v5) )
    {
      *v5 = (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4432LL))++;
      Length = NtOfsQueryLength(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL));
      v8 = Length & 0xFFFFFFFFFFFBFFFFuLL;
      v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)(a2 + 16) = v9;
      v10 = *(unsigned int *)(a2 + 24);
      v11 = v9;
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < (((_DWORD)v10 + 15) & 0xFFFFFFF0) + 20 )
      {
        v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL;
        v11 = v9 + 0x80000;
        *(_QWORD *)(a2 + 16) = v9 + 0x80000;
        LODWORD(v9) = v9 + 0x40000;
      }
      NtOfsSetLength(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v11 + v10 + 0x40000);
      v12 = v9 - v8;
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v8 + 0x40000, v12, 0LL);
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v8, v12, 0LL);
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), *(_QWORD *)(a2 + 16), *(_DWORD *)(a2 + 24), a2 + 8);
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
        *(_QWORD *)(a2 + 16) + 0x40000LL,
        *(_DWORD *)(a2 + 24),
        a2 + 8);
      memset(v14, 0, 0x20uLL);
      LODWORD(v14[0]) = 4;
      v14[1] = a2 + 12;
      LODWORD(v14[2]) = 20;
      v14[3] = a2 + 8;
      NtOfsAddRecords(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 112LL));
      memset(&v14[4], 0, 0x20uLL);
      LODWORD(v14[4]) = 8;
      v14[5] = a2 + 8;
      LODWORD(v14[6]) = 20;
      v14[7] = a2 + 8;
      NtOfsAddRecords(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 120LL));
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL), 0);
  return *v5;
}
