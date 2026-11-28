/*
 * XREFs of NtfsUpdateOatVersion @ 0x1C017F528
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00BA9B0 (NtfsCheckpointVolume.c)
 *     NtfsMountVolume @ 0x1C016096C (NtfsMountVolume.c)
 *     InitializeRestartState @ 0x1C0179964 (InitializeRestartState.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeRestartTable @ 0x1C00BDF44 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C00BDFE0 (NtfsFreeRestartTable.c)
 */

__int64 __fastcall NtfsUpdateOatVersion(__int64 a1, int a2)
{
  struct _ERESOURCE *v4; // rcx
  __int64 result; // rax
  struct _ERESOURCE *Resource; // rbx

  if ( a2 )
  {
    v4 = *(struct _ERESOURCE **)(a1 + 4856);
    if ( v4 )
    {
      if ( v4 != (struct _ERESOURCE *)(a1 + 824) )
      {
        NtfsFreeRestartTable(v4);
        ExFreePoolWithTag(*(PVOID *)(a1 + 4856), 0);
      }
    }
    *(_QWORD *)(a1 + 4856) = a1 + 824;
    *(_DWORD *)(a1 + 4828) = a2;
    *(_DWORD *)(a1 + 4832) = 40;
    result = *(_QWORD *)(a1 + 1032);
    *(_DWORD *)(a1 + 4836) = *(unsigned __int16 *)(result + 6);
  }
  else
  {
    Resource = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xE0uLL, 0x4C46744Eu);
    result = NtfsInitializeRestartTable(0x2Cu, 8u, 0, 0, Resource);
    *(_DWORD *)(a1 + 4828) = 0;
    *(_DWORD *)(a1 + 4832) = 44;
    *(_DWORD *)(a1 + 4836) = HIWORD(Resource[2].SystemResourcesList.Flink->Flink);
    *(_QWORD *)(a1 + 4856) = Resource;
  }
  return result;
}
