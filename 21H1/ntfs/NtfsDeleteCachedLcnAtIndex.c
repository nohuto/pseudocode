/*
 * XREFs of NtfsDeleteCachedLcnAtIndex @ 0x1C01404B4
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C0014780 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C001EC54 (NtfsInsertCachedLcn.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C01403FC (NtfsGetCachedLengthInsertionPoint.c)
 * Callees:
 *     NtfsAddDelWindow @ 0x1C0140544 (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsDeleteCachedLcnAtIndex(__int64 a1, __int64 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  __int64 v5; // rdx
  __int64 v7; // rcx
  int v8; // ecx
  char v10; // [rsp+20h] [rbp-18h]
  __int16 v11; // [rsp+20h] [rbp-18h]

  v5 = *(_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)(v5 + 24LL * a3 + 8);
  if ( v7 <= *(unsigned __int16 *)(a2 + 68) )
  {
    --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v7 - 2);
    v5 = *(_QWORD *)(a2 + 8);
  }
  *(_QWORD *)(v5 + 24LL * a3 + 8) = 0LL;
  v10 = 1;
  *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * a3 + 16) = -1;
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * a4) = -1;
  NtfsAddDelWindow(v7, a2, a3, a3, v10);
  LOBYTE(v11) = 0;
  return NtfsAddDelWindow(v8, a2, a4, a4, v11);
}
