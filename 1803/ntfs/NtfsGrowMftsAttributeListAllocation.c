/*
 * XREFs of NtfsGrowMftsAttributeListAllocation @ 0x1C002B4C8
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 * Callees:
 *     NtfsSnapshotScbInternal @ 0x1C0019B50 (NtfsSnapshotScbInternal.c)
 *     NtfsAcquireSharedFcb @ 0x1C0019EB0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     memset @ 0x1C002D340 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00D6DB0 (NtfsLookupInFileRecord.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00DEBD0 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00E5600 (NtfsCreateInternalAttributeStream.c)
 *     NtfsConvertToNonresident @ 0x1C00EC28C (NtfsConvertToNonresident.c)
 *     NtfsAddAllocation @ 0x1C00EFFAC (NtfsAddAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00F0B28 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateScb @ 0x1C00FE670 (NtfsCreateScb.c)
 */

__int64 __fastcall NtfsGrowMftsAttributeListAllocation(_QWORD *a1, __int64 a2)
{
  __int64 v4; // rsi
  __int64 v5; // rcx
  __int64 v6; // rdi
  char v7; // dl
  __int64 v8; // r12
  __int64 Scb; // rax
  int v10; // r8d
  __int64 v11; // r14
  __int16 v13; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v14; // [rsp+60h] [rbp-98h]
  _QWORD v15[12]; // [rsp+70h] [rbp-88h] BYREF

  v4 = *(_QWORD *)(*(_QWORD *)(a2 + 48) + 168LL);
  NtfsAcquireSharedFcb((__int64)a1, v4, 0LL, 0);
  memset(v15, 0, 0x58uLL);
  if ( (unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, v4, 0LL, 0LL, 0, 0LL, 0, (unsigned int)v15) )
  {
    v6 = v15[0];
    v7 = *(_BYTE *)(v15[0] + 8LL);
    v5 = v7 ? *(_QWORD *)(v15[0] + 40LL) : *(unsigned int *)(v15[0] + 16LL);
    if ( v5 < 0x40000 )
    {
      if ( v7 )
      {
        v8 = (unsigned int)(0x40000 - *(_DWORD *)(v15[0] + 40LL));
        v13 = 0;
        v14 = 0LL;
        Scb = NtfsCreateScb((_DWORD)a1, v4, 32, (unsigned int)&v13, 0, 0LL, 0LL);
        v11 = Scb;
        if ( (*(_DWORD *)(Scb + 184) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, Scb, v6);
          NtfsSnapshotScbInternal(a1, v11, 0);
        }
        LOBYTE(v10) = 1;
        NtfsCreateInternalAttributeStream((_DWORD)a1, v11, v10, 0, (__int64)L",.", 0LL);
        NtfsAddAllocation((_DWORD)a1, (*(unsigned int *)(a2 + 472) + v8) >> *(_BYTE *)(a2 + 480), 0, 0LL);
      }
      else
      {
        NtfsConvertToNonresident((_DWORD)a1, v4, (__int64)v15);
      }
    }
  }
  NtfsCleanupAttributeContext(v5, v15);
  return NtfsReleaseFcbEx(a1, v4, 0LL);
}
