/*
 * XREFs of NtfsUpdateOatVersion @ 0x1C015D008
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00C7130 (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C014147C (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C01592F8 (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsFreeRestartTable @ 0x1C00CA338 (NtfsFreeRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C00CA3D0 (NtfsInitializeRestartTable.c)
 */

__int64 __fastcall NtfsUpdateOatVersion(__int64 a1, int a2)
{
  struct _ERESOURCE *v4; // rcx
  __int64 result; // rax
  struct _ERESOURCE *Resource; // rbx

  if ( a2 )
  {
    v4 = *(struct _ERESOURCE **)(a1 + 4840);
    if ( v4 )
    {
      if ( v4 != (struct _ERESOURCE *)(a1 + 816) )
      {
        NtfsFreeRestartTable(v4);
        ExFreePoolWithTag(*(PVOID *)(a1 + 4840), 0);
      }
    }
    *(_QWORD *)(a1 + 4840) = a1 + 816;
    *(_DWORD *)(a1 + 4812) = a2;
    *(_DWORD *)(a1 + 4816) = 40;
    result = *(_QWORD *)(a1 + 1024);
    *(_DWORD *)(a1 + 4820) = *(unsigned __int16 *)(result + 6);
  }
  else
  {
    Resource = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xE0uLL, 0x4C46744Eu);
    result = NtfsInitializeRestartTable(0x2Cu, 8u, 0, 0, Resource);
    *(_DWORD *)(a1 + 4812) = 0;
    *(_DWORD *)(a1 + 4816) = 44;
    *(_DWORD *)(a1 + 4820) = HIWORD(Resource[2].SystemResourcesList.Flink->Flink);
    *(_QWORD *)(a1 + 4840) = Resource;
  }
  return result;
}
