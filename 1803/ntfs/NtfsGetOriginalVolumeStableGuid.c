/*
 * XREFs of NtfsGetOriginalVolumeStableGuid @ 0x1C01DA3D8
 * Callers:
 *     NtfsFillVcbVolumeGuid @ 0x1C0141344 (NtfsFillVcbVolumeGuid.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsDeviceIoControl2 @ 0x1C00E4598 (NtfsDeviceIoControl2.c)
 */

__int64 __fastcall NtfsGetOriginalVolumeStableGuid(__int64 a1, _OWORD *a2)
{
  _OWORD *PoolWithTag; // rax
  _OWORD *v5; // rdi
  int v6; // ebx
  __int64 v7; // r8
  LARGE_INTEGER *v9; // [rsp+28h] [rbp-20h]

  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x10uLL, 0x3066744Eu);
  v5 = PoolWithTag;
  if ( PoolWithTag )
  {
    LODWORD(v9) = 16;
    v6 = NtfsDeviceIoControl2(*(_QWORD *)(a1 + 216), a1, 0x5301E4u, (__int64)PoolWithTag, 0, v9, 3);
    if ( v6 >= 0 )
      *a2 = *v5;
    ExFreePoolWithTag(v5, 0);
    if ( NtfsStatusDebugFlags && v6 )
    {
      v7 = 3540125LL;
      goto LABEL_9;
    }
  }
  else
  {
    v6 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      v7 = 3540101LL;
LABEL_9:
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v6, v7);
    }
  }
  return (unsigned int)v6;
}
