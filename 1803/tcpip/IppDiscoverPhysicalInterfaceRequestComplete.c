/*
 * XREFs of IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C016DF28
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0033840 (IppNotifyNeighborChangeAtPassive.c)
 * Callees:
 *     IpNlpDereferenceNextHop @ 0x1C00277D0 (IpNlpDereferenceNextHop.c)
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C0030BC0 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0149728 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C016E288 (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemoveAllDiscoveryContexts @ 0x1C016E4AC (IppRemoveAllDiscoveryContexts.c)
 */

PVOID *__fastcall IppDiscoverPhysicalInterfaceRequestComplete(int a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v4; // r15
  bool v5; // r14
  KIRQL v6; // bl
  __int64 v7; // rdx
  _QWORD *v8; // rbx
  PVOID *result; // rax
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rdx
  int v13; // eax
  KIRQL v14; // al
  __int64 v15; // rdx
  __int64 v16; // rdi
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+88h] [rbp+48h] BYREF
  PVOID Context; // [rsp+90h] [rbp+50h] BYREF

  v3 = **(_QWORD **)(a2 + 8);
  v18 = 0LL;
  v4 = *(_QWORD *)(v3 + 40);
  P[1] = P;
  v5 = (unsigned int)(a1 - 5) <= 1;
  P[0] = P;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 20888));
  IppRemoveAllDiscoveryContexts(v4 + 20776, v7, a2, P);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 20888), v6);
  while ( 1 )
  {
    v8 = P[0];
    result = P;
    if ( P[0] == P )
      break;
    if ( *((PVOID **)P[0] + 1) != P || (v10 = *(_QWORD *)P[0], *(PVOID *)(*(_QWORD *)P[0] + 8LL) != P[0]) )
      __fastfail(3u);
    P[0] = *(PVOID *)P[0];
    *(_QWORD *)(v10 + 8) = P;
    v11 = v8[4];
    if ( v5 )
    {
      v12 = v8[3];
      Context = 0LL;
      v13 = IppInspectQueryRealNextHopInterfaceInternal(a2, v12, (volatile signed __int32 **)&Context, &v18, 0);
      *(_DWORD *)(v11 + 360) = v13;
      if ( v13 == -1073741802 )
        *(_DWORD *)(v11 + 360) = -1073741252;
      if ( !v13 )
        *(_QWORD *)(v11 + 368) = v18;
      if ( Context )
        IppDereferenceInterface(Context);
    }
    else
    {
      *(_DWORD *)(v11 + 360) = -1073741252;
    }
    IppPhysicalInterfaceRequestNotification(v11, v4);
    v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v11);
    *(_DWORD *)(v11 + 64) |= 6u;
    KeReleaseSpinLock((PKSPIN_LOCK)v11, v14);
    IppDereferencePhysicalInterfaceRequest((volatile signed __int32 *)v11);
    IpNlpDereferenceNextHop((unsigned int *)a2, v15);
    v16 = v8[3];
    *(_DWORD *)(v16 + 140) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v16 + 136) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v16 + 136), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v16);
      FsbFree(v16);
    }
    ExFreePoolWithTag(v8, 0x676E7049u);
  }
  return result;
}
