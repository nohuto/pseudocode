/*
 * XREFs of NtfsNonCachedNonAlignedIo @ 0x1C003EC68
 * Callers:
 *     NtfsCommonRead @ 0x1C0016540 (NtfsCommonRead.c)
 * Callees:
 *     NtfsNonCachedIo @ 0x1C0007A10 (NtfsNonCachedIo.c)
 *     NtfsLockUserBuffer @ 0x1C0008D54 (NtfsLockUserBuffer.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildAlignedMdl @ 0x1C003D92C (NtfsBuildAlignedMdl.c)
 */

__int64 __fastcall NtfsNonCachedNonAlignedIo(__int64 a1, __int64 a2, __int64 a3, unsigned __int64 a4, ULONG a5)
{
  int v9; // r15d
  __int64 v10; // r13
  _QWORD *v11; // rax
  __int64 v12; // rcx
  PVOID v13; // rax
  __int64 v14; // rdx
  unsigned int v15; // edi
  __int64 v17; // [rsp+A0h] [rbp+18h]

  v9 = *(_DWORD *)(*(_QWORD *)(a3 + 176) + 356LL);
  NtfsLockUserBuffer(a1, a2, IoWriteAccess, *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL));
  NtfsBuildAlignedMdl(a1, a2, a3, a4, a5, v9, (_QWORD *)(*(_QWORD *)(a1 + 168) + 32LL));
  v10 = *(_QWORD *)(a2 + 8);
  v17 = *(_QWORD *)(a2 + 112);
  v11 = *(_QWORD **)(*(_QWORD *)(a1 + 168) + 32LL);
  if ( v11 )
  {
    *(_QWORD *)(a2 + 8) = *v11;
    v12 = **(_QWORD **)(*(_QWORD *)(a1 + 168) + 32LL);
    if ( (*(_BYTE *)(v12 + 10) & 5) != 0 )
      v13 = *(PVOID *)(v12 + 24);
    else
      v13 = MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000010u);
    *(_QWORD *)(a2 + 112) = v13;
  }
  v15 = NtfsNonCachedIo(a1, (PMDL *)a2, a3, (LARGE_INTEGER *)(a4 & -v9), (-v9 & (v9 + a5 + a4 - 1)) - (a4 & -v9), 0);
  if ( v15 != 259 )
  {
    *(_QWORD *)(a2 + 8) = v10;
    *(_QWORD *)(a2 + 112) = v17;
    if ( *(int *)(a2 + 48) >= 0 )
    {
      *(_QWORD *)(a2 + 56) = a5;
      LOBYTE(v14) = 1;
      KeFlushIoBuffers(*(_QWORD *)(a2 + 8), v14, 0LL);
    }
  }
  return v15;
}
