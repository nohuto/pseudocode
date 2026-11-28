/*
 * XREFs of NtfsDeleteCachedLcnAtIndex @ 0x1C00C5B50
 * Callers:
 *     NtfsRemoveCachedLcn @ 0x1C0005680 (NtfsRemoveCachedLcn.c)
 *     NtfsInsertCachedLcn @ 0x1C000582C (NtfsInsertCachedLcn.c)
 *     NtfsGetCachedLengthInsertionPoint @ 0x1C00B73F4 (NtfsGetCachedLengthInsertionPoint.c)
 * Callees:
 *     NtfsAddDelWindow @ 0x1C00C4A2C (NtfsAddDelWindow.c)
 */

__int64 __fastcall NtfsDeleteCachedLcnAtIndex(__int64 a1, __int64 a2, unsigned __int16 a3, unsigned __int16 a4)
{
  __int64 v5; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  unsigned __int16 v10; // [rsp+20h] [rbp-18h]
  unsigned __int16 v11; // [rsp+20h] [rbp-18h]

  v5 = *(_QWORD *)(a2 + 8);
  v7 = *(_QWORD *)(v5 + 24LL * a3 + 8);
  if ( v7 <= *(unsigned __int16 *)(a2 + 68) )
  {
    --*(_WORD *)(*(_QWORD *)(a2 + 24) + 2 * v7 - 2);
    v5 = *(_QWORD *)(a2 + 8);
  }
  *(_QWORD *)(v5 + 24LL * a3 + 8) = 0LL;
  LOBYTE(v10) = 1;
  *(_WORD *)(*(_QWORD *)(a2 + 8) + 24LL * a3 + 16) = -1;
  *(_WORD *)(*(_QWORD *)(a2 + 16) + 2LL * a4) = -1;
  NtfsAddDelWindow(a4, a2, a3, a3, v10);
  LOBYTE(v11) = 0;
  return NtfsAddDelWindow(v8, a2, a4, a4, v11);
}
