/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00F05DC
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C01171FC (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpgradeSecurity @ 0x1C0151470 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001A74 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C000A130 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C000C020 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001CACC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C00F08A8 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsAddRecords @ 0x1C00F10D0 (NtOfsAddRecords.c)
 *     NtOfsQueryLength @ 0x1C00F12EC (NtOfsQueryLength.c)
 *     NtOfsSetLength @ 0x1C010D6C0 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C0110924 (NtOfsPutData.c)
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(_QWORD *a1, __int64 a2)
{
  int v4; // ebx
  unsigned int *v5; // r14
  __int64 v6; // rdx
  __int64 Length; // rax
  int v8; // ebx
  int v9; // r15d
  int v10; // r15d

  NtfsAcquireSharedFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[8] + 104LL) + 168LL), *(_QWORD *)(a1[8] + 104LL), 0);
  v4 = *(_DWORD *)(a1[8] + 4424LL);
  NtOfsLookupSecurityDescriptorInIndex((_DWORD)a1);
  v5 = (unsigned int *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v6 = a1[8];
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 3221225634LL, 2037892LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741662, 0, 0, 2037892LL);
    }
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 168LL), 0);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a1[8] + 104LL), 0);
    if ( v4 == *(_DWORD *)(a1[8] + 4424LL) || (NtOfsLookupSecurityDescriptorInIndex((_DWORD)a1), !*v5) )
    {
      *v5 = (*(_DWORD *)(a1[8] + 4424LL))++;
      Length = NtOfsQueryLength(*(_QWORD *)(a1[8] + 104LL));
      v8 = Length & 0xFFFBFFFF;
      *(_QWORD *)(a2 + 16) = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      v9 = ((Length & 0xFFFBFFFF) + 15) & 0xFFFFFFF0;
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < ((*(_DWORD *)(a2 + 24) + 15) & 0xFFFFFFF0) + 20 )
      {
        *(_QWORD *)(a2 + 16) = (((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL) + 0x80000;
        v9 = (((Length & 0xFFFBFFFF) + 15) & 0xFFFC0000) + 0x40000;
      }
      NtOfsSetLength((int)a1);
      v10 = v9 - v8;
      NtOfsPutData((_DWORD)a1, *(_QWORD *)(a1[8] + 104LL), v8 + 0x40000, v10, 0LL);
      NtOfsPutData((_DWORD)a1, *(_QWORD *)(a1[8] + 104LL), v8, v10, 0LL);
      NtOfsPutData((_DWORD)a1, *(_QWORD *)(a1[8] + 104LL), *(_QWORD *)(a2 + 16), *(_DWORD *)(a2 + 24), a2 + 8);
      NtOfsPutData((_DWORD)a1, *(_QWORD *)(a1[8] + 104LL), *(_QWORD *)(a2 + 16) + 0x40000, *(_DWORD *)(a2 + 24), a2 + 8);
      NtOfsAddRecords((int)a1, *(_QWORD *)(a1[8] + 112LL));
      NtOfsAddRecords((int)a1, *(_QWORD *)(a1[8] + 120LL));
    }
  }
  NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(a1[8] + 104LL) + 168LL), 0);
  return *v5;
}
