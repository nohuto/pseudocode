/*
 * XREFs of GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010382C
 * Callers:
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0134860 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpgradeSecurity @ 0x1C018DA94 (NtfsUpgradeSecurity.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C00036E0 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcbEx @ 0x1C0004790 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C0007414 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C000C760 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001578C (NtfsAcquireExclusiveScbEx.c)
 *     NtOfsAddRecords @ 0x1C0103600 (NtOfsAddRecords.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0103B10 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     NtOfsPutData @ 0x1C0105080 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C010579C (NtOfsSetLength.c)
 *     NtOfsQueryLength @ 0x1C015E120 (NtOfsQueryLength.c)
 */

__int64 __fastcall GetSecurityIdFromSecurityDescriptorUnsafe(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int *v5; // r14
  __int64 v6; // rdx
  __int64 Length; // rax
  int v8; // r15d
  unsigned __int64 v9; // rbx
  int v10; // ebx
  __int64 v11; // r8
  __int64 v12; // r8
  _QWORD v14[4]; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v15[10]; // [rsp+58h] [rbp-50h] BYREF

  NtfsAcquireSharedFcb(
    a1,
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL),
    *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
    0);
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4504LL);
  NtOfsLookupSecurityDescriptorInIndex(a1);
  v5 = (unsigned int *)(a2 + 12);
  if ( !*(_DWORD *)(a2 + 12) )
  {
    v6 = *(_QWORD *)(a1 + 96);
    if ( (*(_DWORD *)(v6 + 4) & 0x2000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225634LL, 2037192LL);
      NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 2037192LL);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v6 + 104) + 168LL), 0);
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), 0);
    if ( v4 == *(_DWORD *)(*(_QWORD *)(a1 + 96) + 4504LL) || (NtOfsLookupSecurityDescriptorInIndex(a1), !*v5) )
    {
      *v5 = (*(_DWORD *)(*(_QWORD *)(a1 + 96) + 4504LL))++;
      Length = NtOfsQueryLength(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL));
      v8 = Length & 0xFFFBFFFF;
      v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      *(_QWORD *)(a2 + 16) = v9;
      if ( 0x40000 - (((Length & 0xFFFBFFFF) + 15) & 0x3FFF0) < ((*(_DWORD *)(a2 + 24) + 15) & 0xFFFFFFF0) + 20 )
      {
        v9 = ((Length & 0xFFFFFFFFFFFBFFFFuLL) + 15) & 0xFFFFFFFFFFFC0000uLL;
        *(_QWORD *)(a2 + 16) = v9 + 0x80000;
        LODWORD(v9) = v9 + 0x40000;
      }
      NtOfsSetLength(a1);
      v10 = v9 - v8;
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v8 + 0x40000, v10, 0LL);
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), v8, v10, 0LL);
      NtOfsPutData(a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL), *(_QWORD *)(a2 + 16), *(_DWORD *)(a2 + 24), a2 + 8);
      NtOfsPutData(
        a1,
        *(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL),
        *(_QWORD *)(a2 + 16) + 0x40000,
        *(_DWORD *)(a2 + 24),
        a2 + 8);
      v14[0] = 4LL;
      v14[1] = a2 + 12;
      v14[2] = 20LL;
      v14[3] = a2 + 8;
      NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 112LL), v11, (__int64)v14);
      v15[0] = 8LL;
      v15[1] = a2 + 8;
      v15[2] = 20LL;
      v15[3] = a2 + 8;
      NtOfsAddRecords((_DWORD *)a1, *(_QWORD *)(*(_QWORD *)(a1 + 96) + 120LL), v12, (__int64)v15);
    }
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 104LL) + 168LL), 0);
  return *v5;
}
