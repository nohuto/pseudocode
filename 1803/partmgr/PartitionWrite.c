/*
 * XREFs of PartitionWrite @ 0x1C0001D80
 * Callers:
 *     <none>
 * Callees:
 *     PartitionIo @ 0x1C0002420 (PartitionIo.c)
 */

__int64 __fastcall PartitionWrite(__int64 a1, __int64 a2)
{
  __int64 v2; // r8

  v2 = *(unsigned int *)(*(_QWORD *)(a1 + 64) + 48LL);
  if ( (v2 & 8) == 0 )
    return PartitionIo(a1, a2, v2, a2);
  *(_QWORD *)(a2 + 56) = 0LL;
  *(_DWORD *)(a2 + 48) = -1073741810;
  IofCompleteRequest((PIRP)a2, 0);
  return 3221225486LL;
}
