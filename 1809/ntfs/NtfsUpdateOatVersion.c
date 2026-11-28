/*
 * XREFs of NtfsUpdateOatVersion @ 0x1C0177BEC
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D9140 (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C0163AC0 (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C0171A58 (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0031010 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeRestartTable @ 0x1C00E9A3C (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C0127ED8 (NtfsFreeRestartTable.c)
 */

unsigned __int16 *__fastcall NtfsUpdateOatVersion(__int64 a1, int a2)
{
  struct _ERESOURCE *v4; // rcx
  unsigned __int16 *result; // rax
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
    result = *(unsigned __int16 **)(a1 + 1024);
    *(_DWORD *)(a1 + 4820) = result[3];
  }
  else
  {
    Resource = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xE0uLL, 0x4C46744Eu);
    result = (unsigned __int16 *)NtfsInitializeRestartTable(0x2Cu, 8u, 0, 0, Resource);
    *(_DWORD *)(a1 + 4812) = 0;
    *(_DWORD *)(a1 + 4816) = 44;
    *(_DWORD *)(a1 + 4820) = HIWORD(Resource[2].SystemResourcesList.Flink->Flink);
    *(_QWORD *)(a1 + 4840) = Resource;
  }
  return result;
}
