/*
 * XREFs of FlpEtAddEndpoint @ 0x1C01B6608
 * Callers:
 *     FlpEdgeTraversalCalloutClassify @ 0x1C003FEE0 (FlpEdgeTraversalCalloutClassify.c)
 * Callees:
 *     RoReferenceEx @ 0x1C007E2B4 (RoReferenceEx.c)
 *     FlTunnelNotifyChange @ 0x1C01B4A3C (FlTunnelNotifyChange.c)
 */

__int64 __fastcall FlpEtAddEndpoint(__int64 a1, __int64 a2, _QWORD *a3)
{
  PVOID PoolWithTagPriority; // rax
  _QWORD *v7; // rbx
  __int64 v8; // r8
  int v9; // edi
  __int64 v10; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  _DWORD v14[2]; // [rsp+30h] [rbp-28h] BYREF
  int *v15; // [rsp+38h] [rbp-20h]
  int v16; // [rsp+40h] [rbp-18h]
  int v17; // [rsp+44h] [rbp-14h]
  __int64 v18; // [rsp+78h] [rbp+20h] BYREF

  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, 0x28uLL, 0x676E6C46u, LowPoolPriority);
  v7 = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
    return 8LL;
  v8 = *(_QWORD *)(a1 + 112);
  *((_QWORD *)PoolWithTagPriority + 3) = 0LL;
  *((_QWORD *)PoolWithTagPriority + 2) = v8;
  *((_DWORD *)PoolWithTagPriority + 8) = 2;
  if ( !RoReferenceEx((volatile signed __int32 *)PoolWithTagPriority + 8) )
  {
    v9 = 8;
LABEL_5:
    ExFreePoolWithTag(v7, 0);
    return (unsigned int)v9;
  }
  v9 = FwpsRequestEndpointDeleteNotification0(
         FlpDeviceObject,
         *(_QWORD *)(a1 + 112),
         FlpEtEndpointDeleteNotification,
         v7,
         &v18);
  if ( v9 < 0 )
    goto LABEL_5;
  v7[3] = v18;
  v12 = (_QWORD *)(a2 + 24);
  v13 = *(_QWORD *)(a2 + 24);
  if ( *(_QWORD *)(v13 + 8) != a2 + 24 )
    __fastfail(3u);
  *v7 = v13;
  v7[1] = v12;
  *(_QWORD *)(v13 + 8) = v7;
  *v12 = v7;
  if ( _InterlockedIncrement(&Fl6tTunnelReadOnlyDynamic) == 1 )
  {
    v14[1] = 0;
    v17 = 0;
    v16 = 8;
    v15 = &Fl6tTunnelReadOnlyDynamic;
    v14[0] = 1;
    FlTunnelNotifyChange(1LL, v10, (__int64)v14);
  }
  *a3 = v7;
  return 0LL;
}
