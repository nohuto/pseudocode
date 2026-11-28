/*
 * XREFs of RemoveEndpointFromAssignment @ 0x1C0092B84
 * Callers:
 *     InetAcquirePort @ 0x1C00514E8 (InetAcquirePort.c)
 *     InetReleasePort @ 0x1C00929CC (InetReleasePort.c)
 *     SelectPortFromRange @ 0x1C00F3748 (SelectPortFromRange.c)
 * Callees:
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C00466C8 (RemoveEndpointFromPerProcEndpointTable.c)
 */

char __fastcall RemoveEndpointFromAssignment(__int64 a1, __int64 a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rdx
  __int64 *v5; // rax
  __int64 *v6; // rax
  __int64 v7; // rcx

  v2 = (__int64 *)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 16);
  while ( v4 )
  {
    v5 = (__int64 *)(v4 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (v4 & 0xFFFFFFFFFFFFFFFCuLL) == a2 )
      break;
    v4 = *v5;
    v2 = v5;
  }
  if ( !v4 )
    return 0;
  RemoveEndpointFromPerProcEndpointTable((int *)a1, v4);
  v6 = (__int64 *)(*v2 & 0xFFFFFFFFFFFFFFFCuLL);
  v7 = *v6;
  *v2 = *v6;
  if ( v7 )
  {
    if ( (v7 & 3) == 0 )
      *(_QWORD *)((v7 & 0xFFFFFFFFFFFFFFFCuLL) + 24) = v2;
  }
  return 1;
}
