/*
 * XREFs of NtfsInitializeUsnJournal @ 0x1C0147404
 * Callers:
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     NtfsCreateUsnJournal @ 0x1C01BF248 (NtfsCreateUsnJournal.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C00072AC (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C002C914 (NtfsReleaseFcbEx.c)
 *     NtfsAddPagingIoToFcb @ 0x1C00A5C90 (NtfsAddPagingIoToFcb.c)
 *     NtfsInitializeFileInDirectory @ 0x1C014A0F4 (NtfsInitializeFileInDirectory.c)
 *     NtfsSetupUsnJournal @ 0x1C015FCB8 (NtfsSetupUsnJournal.c)
 */

void __fastcall NtfsInitializeUsnJournal(__int64 a1, __int64 a2, int a3, int a4, __int64 a5)
{
  char v9; // r15
  bool v10; // si
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx
  bool v14; // [rsp+50h] [rbp-48h]
  char v15; // [rsp+51h] [rbp-47h]
  __int64 v16; // [rsp+58h] [rbp-40h]

  v9 = 0;
  v15 = 0;
  v10 = 0;
  v14 = 0;
  v11 = *(_QWORD *)(a2 + 40);
  if ( v11 )
  {
    v13 = *(_QWORD *)(v11 + 168);
    v16 = v13;
    NtfsAcquireExclusiveScbEx(a1, v11, 0);
  }
  else
  {
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(a2 + 96), 0);
    v9 = 1;
    v15 = 1;
    v12 = NtfsInitializeFileInDirectory(a1, 0, 0, 1, 0, a3, 0);
    v13 = v12;
    v16 = v12;
    if ( v12 )
    {
      v10 = *(_QWORD *)(v12 + 104) != 0LL;
      v14 = v10;
    }
  }
  if ( v13 )
  {
    if ( !*(_QWORD *)(v13 + 104) )
      NtfsAddPagingIoToFcb(a1, v13, 0);
    *(_QWORD *)(a2 + 1928) = *(_QWORD *)(v13 + 8);
    if ( !a3 )
    {
      _InterlockedOr((volatile signed __int32 *)(a2 + 4), 0x200000u);
      v13 = v16;
      v9 = v15;
      v10 = v14;
    }
    NtfsSetupUsnJournal(a1, a2, a4, a5);
  }
  if ( v10 )
  {
    if ( *(_WORD *)v13 != 1794 )
      v13 = *(_QWORD *)(v13 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 104));
  }
  if ( v9 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 96) + 168LL), 0);
}
