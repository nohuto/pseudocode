/*
 * XREFs of IppCleanupNeighborOffloadState @ 0x1C016D23C
 * Callers:
 *     IpFlcInitiateNeighborOffloadComplete @ 0x1C016CA50 (IpFlcInitiateNeighborOffloadComplete.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C016CD80 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppProcessPendingNeighborOffloadRequests @ 0x1C016D724 (IppProcessPendingNeighborOffloadRequests.c)
 * Callees:
 *     <none>
 */

PSLIST_ENTRY __fastcall IppCleanupNeighborOffloadState(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *v1; // rbx
  PSLIST_ENTRY result; // rax

  v1 = a1 + 8;
  while ( 1 )
  {
    result = ExpInterlockedPopEntrySList(v1);
    if ( !result )
      break;
    ExFreePoolWithTag(&result[-2], 0);
  }
  return result;
}
