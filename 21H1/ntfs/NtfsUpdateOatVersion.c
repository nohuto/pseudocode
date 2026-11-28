/*
 * XREFs of NtfsUpdateOatVersion @ 0x1C01A394C
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C010A290 (NtfsCheckpointVolume.c)
 *     InitializeRestartState @ 0x1C0189BE4 (InitializeRestartState.c)
 *     NtfsMountVolume @ 0x1C0194190 (NtfsMountVolume.c)
 * Callees:
 *     NtfsInitializeRestartTable @ 0x1C00FE960 (NtfsInitializeRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C0159E00 (NtfsFreeRestartTable.c)
 */

__int64 __fastcall NtfsUpdateOatVersion(__int64 a1, int a2)
{
  struct _ERESOURCE *v4; // rcx
  __int64 result; // rax
  struct _ERESOURCE *Resource; // rbx

  if ( a2 )
  {
    v4 = *(struct _ERESOURCE **)(a1 + 4928);
    if ( v4 )
    {
      if ( v4 != (struct _ERESOURCE *)(a1 + 832) )
      {
        NtfsFreeRestartTable(v4);
        ExFreePoolWithTag(*(PVOID *)(a1 + 4928), 0);
      }
    }
    *(_QWORD *)(a1 + 4928) = a1 + 832;
    *(_DWORD *)(a1 + 4900) = a2;
    *(_DWORD *)(a1 + 4904) = 40;
    result = *(_QWORD *)(a1 + 1040);
    *(_DWORD *)(a1 + 4908) = *(unsigned __int16 *)(result + 6);
  }
  else
  {
    Resource = (struct _ERESOURCE *)ExAllocatePoolWithTag((POOL_TYPE)528, 0xE0uLL, 0x4C46744Eu);
    result = NtfsInitializeRestartTable(0x2Cu, 8u, 0, 0, Resource);
    *(_DWORD *)(a1 + 4900) = 0;
    *(_DWORD *)(a1 + 4904) = 44;
    *(_DWORD *)(a1 + 4908) = HIWORD(Resource[2].SystemResourcesList.Flink->Flink);
    *(_QWORD *)(a1 + 4928) = Resource;
  }
  return result;
}
