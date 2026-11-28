/*
 * XREFs of NtfsInitializeUsnJournal @ 0x1C017C890
 * Callers:
 *     NtfsMountVolume @ 0x1C015F4BC (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C01F0444 (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0005598 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcbEx @ 0x1C001ACB0 (NtfsReleaseFcbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F740 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAddPagingIoToFcb @ 0x1C014C7C8 (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C016A124 (NtfsInitializeFileInDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1C017F284 (NtfsSetupUsnJournal.c)
 */

void __fastcall NtfsInitializeUsnJournal(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  __int64 v9; // rdx
  __int64 v10; // rbx
  bool v11; // [rsp+50h] [rbp-48h]
  char v12; // [rsp+51h] [rbp-47h]
  __int64 v13; // [rsp+58h] [rbp-40h]

  v12 = 0;
  v11 = 0;
  v9 = *(_QWORD *)(a2 + 40);
  if ( v9 )
  {
    v10 = *(_QWORD *)(v9 + 168);
    v13 = v10;
    NtfsAcquireExclusiveScbEx(a1, v9, 0);
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 96), 0);
    v12 = 1;
    v10 = NtfsInitializeFileInDirectory(a1, *(_QWORD *)(a2 + 96), 0LL, NtfsUsnJrnlName, 0, 0, 1, 0, a3, 0);
    v13 = v10;
    if ( v10 )
      v11 = *(_QWORD *)(v10 + 112) != 0LL;
  }
  if ( v10 )
  {
    if ( !*(_QWORD *)(v10 + 112) )
      NtfsAddPagingIoToFcb(a1, v10, 0);
    *(_QWORD *)(a2 + 1936) = *(_QWORD *)(v10 + 8);
    if ( !a3 )
    {
      if ( (*(_DWORD *)(a2 + 4) & 0x200000) == 0 )
        _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x200000u);
      v10 = v13;
    }
    NtfsSetupUsnJournal(a1, a2, v10, a4, a5);
  }
  if ( v11 )
  {
    if ( *(_WORD *)v10 != 1794 )
      v10 = *(_QWORD *)(v10 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v10 + 112));
  }
  if ( v12 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0);
}
