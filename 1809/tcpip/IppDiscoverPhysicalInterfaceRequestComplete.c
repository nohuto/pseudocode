/*
 * XREFs of IppDiscoverPhysicalInterfaceRequestComplete @ 0x1C0195A38
 * Callers:
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0061290 (IppNotifyNeighborChangeAtPassive.c)
 * Callees:
 *     IppDereferencePhysicalInterfaceRequest @ 0x1C0060800 (IppDereferencePhysicalInterfaceRequest.c)
 *     IppDereferenceInterface @ 0x1C0068378 (IppDereferenceInterface.c)
 *     IpNlpDereferenceNextHop @ 0x1C008A800 (IpNlpDereferenceNextHop.c)
 *     IppInspectQueryRealNextHopInterfaceInternal @ 0x1C0177854 (IppInspectQueryRealNextHopInterfaceInternal.c)
 *     IppCleanupPathForReuse @ 0x1C0179BA8 (IppCleanupPathForReuse.c)
 *     IppPhysicalInterfaceRequestNotification @ 0x1C0195DE8 (IppPhysicalInterfaceRequestNotification.c)
 *     IppRemoveAllDiscoveryContexts @ 0x1C0196028 (IppRemoveAllDiscoveryContexts.c)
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
  _QWORD *v12; // rdx
  int v13; // eax
  KIRQL v14; // al
  __int64 v15; // rdi
  PVOID P[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v17; // [rsp+88h] [rbp+48h] BYREF
  PVOID Context; // [rsp+90h] [rbp+50h] BYREF

  v3 = **(_QWORD **)(a2 + 8);
  v17 = 0LL;
  v4 = *(_QWORD *)(v3 + 40);
  P[1] = P;
  v5 = (unsigned int)(a1 - 5) <= 1;
  P[0] = P;
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 22880));
  IppRemoveAllDiscoveryContexts(v4 + 22768, v7, a2, P);
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 22880), v6);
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
      v12 = (_QWORD *)v8[3];
      Context = 0LL;
      v13 = IppInspectQueryRealNextHopInterfaceInternal(a2, v12, (volatile signed __int32 **)&Context, &v17, 0);
      *(_DWORD *)(v11 + 360) = v13;
      if ( v13 == -1073741802 )
        *(_DWORD *)(v11 + 360) = -1073741252;
      if ( !v13 )
        *(_QWORD *)(v11 + 368) = v17;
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
    IpNlpDereferenceNextHop(a2);
    v15 = v8[3];
    *(_DWORD *)(v15 + 84) = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
    if ( !*(_DWORD *)(v15 + 80) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v15 + 80), 0xFFFFFFFF) == 1 )
    {
      IppCleanupPathForReuse(v15);
      FsbFree(v15);
    }
    ExFreePoolWithTag(v8, 0x676E7049u);
  }
  return result;
}
