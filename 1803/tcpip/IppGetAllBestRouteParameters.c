/*
 * XREFs of IppGetAllBestRouteParameters @ 0x1C0032468
 * Callers:
 *     Ipv6GetAllBestRouteParameters @ 0x1C0032370 (Ipv6GetAllBestRouteParameters.c)
 *     Ipv4GetAllBestRouteParameters @ 0x1C00323F0 (Ipv4GetAllBestRouteParameters.c)
 * Callees:
 *     IppFindInterfaceByLuid @ 0x1C002F878 (IppFindInterfaceByLuid.c)
 *     IppCanonicalizeScopeId @ 0x1C0030C20 (IppCanonicalizeScopeId.c)
 *     IppDereferenceLocalAddress @ 0x1C0032CA8 (IppDereferenceLocalAddress.c)
 *     INET_IS_ADDR_LOOPBACK @ 0x1C0032D0C (INET_IS_ADDR_LOOPBACK.c)
 *     IppDereferenceInterface @ 0x1C0039C78 (IppDereferenceInterface.c)
 *     IppFillUnicastRouteData @ 0x1C003AD90 (IppFillUnicastRouteData.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C003BA28 (IppFindNextHopAndSourceAtDpc.c)
 *     IppFindOrCreatePath @ 0x1C003CCC0 (IppFindOrCreatePath.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C0078DD4 (IppGetInterfaceScopeZoneInline.c)
 *     IppCleanupNeighbor @ 0x1C0087404 (IppCleanupNeighbor.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     IppCleanupPathForReuse @ 0x1C014CBB0 (IppCleanupPathForReuse.c)
 *     IppFindAddressInScope @ 0x1C014D998 (IppFindAddressInScope.c)
 *     IppFreeRoute @ 0x1C014E418 (IppFreeRoute.c)
 */

__int64 __fastcall IppGetAllBestRouteParameters(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6,
        unsigned int a7,
        char *a8)
{
  volatile signed __int32 *InterfaceByLuid; // r12
  __int64 v9; // r13
  int ThreadObjectCompartmentId; // edi
  _QWORD **v12; // rcx
  _QWORD *i; // rax
  _QWORD *v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rdx
  __int64 v17; // r8
  int v18; // esi
  _QWORD **v19; // rcx
  _QWORD *j; // rax
  _QWORD *v21; // rbx
  unsigned int v22; // ebx
  __int64 v23; // rsi
  unsigned int (__fastcall *v24)(__int64); // rax
  __int64 v25; // rdi
  unsigned int v26; // eax
  int v27; // r8d
  int v28; // eax
  KIRQL v29; // di
  int NextHopAndSourceAtDpc; // esi
  __int64 v31; // rdi
  int v32; // ebx
  __int64 v33; // rdx
  int v34; // ecx
  __int64 v36; // rdi
  int v37; // ebx
  unsigned int v38; // edi
  volatile signed __int32 *v39; // rsi
  volatile signed __int32 *v40; // rax
  int Path; // eax
  __int64 v42; // rdi
  unsigned int v43; // eax
  __int64 v44; // r8
  int InterfaceScopeZoneInline; // eax
  int v46; // eax
  unsigned int v47; // r8d
  __int64 v48; // rcx
  __int64 AddressInScope; // rax
  unsigned int v50; // r8d
  KIRQL NewIrql; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqla; // [rsp+50h] [rbp-B0h]
  KIRQL NewIrqlb; // [rsp+50h] [rbp-B0h]
  __int64 v55; // [rsp+68h] [rbp-98h]
  __int64 v56; // [rsp+68h] [rbp-98h]
  __int64 v57; // [rsp+68h] [rbp-98h]
  __int64 v58; // [rsp+70h] [rbp-90h]
  __int64 v59; // [rsp+70h] [rbp-90h]
  unsigned int LockArray_high; // [rsp+70h] [rbp-90h]
  int v62[2]; // [rsp+78h] [rbp-88h]
  int v63[2]; // [rsp+78h] [rbp-88h]
  unsigned int v64; // [rsp+80h] [rbp-80h] BYREF
  __int64 v65; // [rsp+88h] [rbp-78h]
  int v66[2]; // [rsp+90h] [rbp-70h]
  __int64 v67; // [rsp+98h] [rbp-68h]
  int v68; // [rsp+A0h] [rbp-60h]
  int v69; // [rsp+A4h] [rbp-5Ch]
  __int64 v70; // [rsp+B0h] [rbp-50h]
  __int64 v71; // [rsp+B8h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+C0h] [rbp-40h] BYREF
  struct _KLOCK_QUEUE_HANDLE v73; // [rsp+D8h] [rbp-28h] BYREF
  struct _KLOCK_QUEUE_HANDLE v74; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v75; // [rsp+108h] [rbp+8h] BYREF
  __int128 v76; // [rsp+110h] [rbp+10h]

  InterfaceByLuid = 0LL;
  v9 = 0LL;
  v67 = 0LL;
  ThreadObjectCompartmentId = a2;
  v70 = 0LL;
  *(_QWORD *)v66 = 0LL;
  v64 = a4;
  if ( !(_DWORD)a2 )
    ThreadObjectCompartmentId = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), a2, a3);
  NewIrql = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17744), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v12 = (_QWORD **)(*(_QWORD *)(a1 + 17736)
                  + 16LL * (ThreadObjectCompartmentId & (unsigned int)(*(_DWORD *)(a1 + 17732) - 1)));
  for ( i = *v12; i != v12; i = (_QWORD *)*i )
  {
    v14 = i - 6;
    if ( *((_DWORD *)i - 12) == ThreadObjectCompartmentId )
    {
      _InterlockedIncrement((volatile signed __int32 *)v14 + 8);
      goto LABEL_9;
    }
  }
  v14 = 0LL;
LABEL_9:
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17752));
  KeLowerIrql(NewIrql);
  if ( !v14 )
    return 3221226021LL;
  v15 = v14[5];
  v75 = 0LL;
  v76 = 0uLL;
  NdisGetThreadObjectCompartmentScope(KeGetCurrentThread(), &v75, (char *)&v75 + 4);
  v18 = HIDWORD(v75);
  if ( !HIDWORD(v75) )
    v18 = NdisGetThreadObjectCompartmentId(KeGetCurrentThread(), v16, v17);
  NewIrqla = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v15 + 17752));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(v15 + 17744)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v15 + 17752));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 17744), &v73);
    _InterlockedIncrement((volatile signed __int32 *)(v15 + 17752));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v73);
  }
  v19 = (_QWORD **)(*(_QWORD *)(v15 + 17736) + 16LL * (v18 & (unsigned int)(*(_DWORD *)(v15 + 17732) - 1)));
  for ( j = *v19; j != v19; j = (_QWORD *)*j )
  {
    v21 = j - 6;
    if ( *((_DWORD *)j - 12) == v18 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v21 + 8);
      goto LABEL_18;
    }
  }
  v21 = 0LL;
LABEL_18:
  _InterlockedDecrement((volatile signed __int32 *)(v15 + 17752));
  KeLowerIrql(NewIrqla);
  if ( v21 )
  {
    v76 = *(_OWORD *)((char *)v21 + 4);
    if ( *((int *)v21 + 8) <= 0 )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v21 + 8, 0xFFFFFFFF) == 1 )
      IoQueueWorkItem((PIO_WORKITEM)v21[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v21);
  }
  if ( HIDWORD(v75) != *(_DWORD *)v14 )
  {
    v48 = v76 - *(_QWORD *)((char *)v14 + 4);
    if ( (_QWORD)v76 == *(_QWORD *)((char *)v14 + 4) )
      v48 = *((_QWORD *)&v76 + 1) - *(_QWORD *)((char *)v14 + 12);
    if ( v48 && v75 != 0x1FFFFFFFFLL )
      goto LABEL_99;
  }
  v22 = a7;
  v23 = v14[5];
  v24 = *(unsigned int (__fastcall **)(__int64))(v23 + 168);
  if ( a7 >> 28 )
  {
    if ( a7 >> 28 != v24(a6) )
      goto LABEL_119;
    v25 = a6;
    v27 = 0xFFFFFFF;
  }
  else
  {
    v25 = a6;
    v26 = v24(a6);
    v27 = 0xFFFFFFF;
    v22 = a7 & 0xFFFFFFF | (v26 << 28);
  }
  if ( (v22 & 0xF0000000) == 0xE0000000 )
  {
    if ( (v22 & 0xFFFFFFF) != 0 )
      goto LABEL_119;
    v28 = *(_DWORD *)v14;
    goto LABEL_28;
  }
  if ( (unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v23 + 28), v25) )
  {
    if ( (v22 & v27) != 0 )
      goto LABEL_119;
    v28 = *((_DWORD *)v14 + 7);
LABEL_28:
    v22 ^= v27 & (v22 ^ v28);
  }
  if ( (*(unsigned int (__fastcall **)(__int64))(a1 + 176))(a3) )
  {
    if ( IppCanonicalizeScopeId((int *)v14, a3, (int *)&v64) )
    {
      AddressInScope = IppFindAddressInScope(v14, v64, a3);
      v9 = AddressInScope;
      if ( !AddressInScope )
        goto LABEL_99;
      if ( *(_DWORD *)(AddressInScope + 24) == 1 )
      {
        InterfaceByLuid = *(volatile signed __int32 **)(AddressInScope + 8);
        _InterlockedIncrement(InterfaceByLuid + 36);
        if ( !InterfaceByLuid )
          goto LABEL_31;
        goto LABEL_81;
      }
    }
LABEL_119:
    NextHopAndSourceAtDpc = -1073741811;
    goto LABEL_39;
  }
  if ( !a5 )
    goto LABEL_31;
  InterfaceByLuid = IppFindInterfaceByLuid(a1, a5);
  if ( !InterfaceByLuid )
  {
LABEL_99:
    NextHopAndSourceAtDpc = -1073741275;
    goto LABEL_39;
  }
LABEL_81:
  InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(InterfaceByLuid, v22 >> 28);
  if ( (v22 & 0xFFFFFFF) != 0 )
  {
    if ( (v22 & 0xFFFFFFF) != InterfaceScopeZoneInline )
      goto LABEL_119;
  }
  else
  {
    v22 ^= (v22 ^ InterfaceScopeZoneInline) & 0xFFFFFFF;
  }
LABEL_31:
  if ( !(*(unsigned int (__fastcall **)(__int64))(v14[5] + 176LL))(a6) )
    goto LABEL_32;
  v38 = v22;
  v39 = InterfaceByLuid;
  if ( !(*(unsigned int (__fastcall **)(__int64))(v14[5] + 176LL))(a6) )
    goto LABEL_114;
  if ( !v9 )
    goto LABEL_65;
  if ( *(_DWORD *)(v9 + 24) != 1 )
    goto LABEL_114;
  if ( !InterfaceByLuid )
  {
    v39 = *(volatile signed __int32 **)(v9 + 8);
    goto LABEL_65;
  }
  if ( InterfaceByLuid != *(volatile signed __int32 **)(v9 + 8) )
  {
LABEL_114:
    NextHopAndSourceAtDpc = -1073741305;
    goto LABEL_39;
  }
LABEL_65:
  if ( !v39 )
    goto LABEL_66;
  v46 = IppGetInterfaceScopeZoneInline(v39, v22 >> 28);
  if ( (v22 & 0xFFFFFFF) != 0 )
  {
    if ( (v22 & 0xFFFFFFF) != v46 )
      goto LABEL_114;
  }
  else
  {
    v38 = v22 ^ (v22 ^ v46) & 0xFFFFFFF;
  }
LABEL_66:
  if ( v9 )
    v40 = *(volatile signed __int32 **)(v9 + 8);
  else
    v40 = InterfaceByLuid;
  Path = IppFindOrCreatePath(v14, a6, v38, v40, v9);
  if ( Path == -1073741275 )
    Path = -1073741252;
  NextHopAndSourceAtDpc = Path;
  if ( Path < 0 )
    goto LABEL_39;
  v42 = **(_QWORD **)(MEMORY[0] + 8LL) + 768LL;
  NewIrqlb = KfRaiseIrql(2u);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v65 = ((LockArray_high & *(_DWORD *)(v42 + 8)) + 1LL) << 6;
  _InterlockedIncrement((volatile signed __int32 *)(v65 + v42));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v42) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v65 + v42));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v42, &v74);
    _InterlockedIncrement((volatile signed __int32 *)(v65 + v42));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&v74);
  }
  v57 = MEMORY[0xD8];
  if ( MEMORY[0xD8] )
    _InterlockedIncrement((volatile signed __int32 *)(MEMORY[0xD8] + 32LL));
  _InterlockedDecrement((volatile signed __int32 *)((((LockArray_high & *(_DWORD *)(v42 + 8)) + 1LL) << 6) + v42));
  KeLowerIrql(NewIrqlb);
  *(_QWORD *)v66 = v57;
  if ( v57 )
  {
    v43 = HIDWORD(KeGetPcr()[1].LockArray);
    v67 = MEMORY[0];
    v44 = *(_QWORD *)(MEMORY[0] + 32LL);
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)(*(_QWORD *)v44 + *(_DWORD *)(v44 + 16) * (v43 % *(_DWORD *)(v44 + 20))),
            2uLL) & 1) != 0 )
      _InterlockedExchangeAdd64((volatile signed __int64 *)(v44 + 24), 2uLL);
    goto LABEL_33;
  }
LABEL_32:
  v29 = KfRaiseIrql(2u);
  NextHopAndSourceAtDpc = IppFindNextHopAndSourceAtDpc(v14, InterfaceByLuid, a6, v22, v9);
  KeLowerIrql(v29);
  if ( NextHopAndSourceAtDpc >= 0 )
  {
LABEL_33:
    if ( a8 )
    {
      if ( (int *)a1 == &Ipv4Global )
      {
        memset(a8, 0, 0x68uLL);
        if ( *(_QWORD *)v66 )
          NextHopAndSourceAtDpc = IppFillUnicastRouteData(
                                    a1,
                                    v66[0],
                                    0,
                                    (int)a8,
                                    a8 + 48,
                                    (__int64)(a8 + 76),
                                    (__int64)(a8 + 84));
        v31 = v67;
        v32 = 0;
        v68 = 0;
        *(_QWORD *)v62 = *(_QWORD *)(v67 + 8);
        v58 = **(_QWORD **)(v67 + 16);
        v55 = *(_QWORD *)(**(_QWORD **)v62 + 40LL);
        if ( (*(unsigned int (__fastcall **)(__int64))(v55 + 168))(v58) != 14
          && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v55 + 28), v58) )
        {
          v32 = IppGetInterfaceScopeZoneInline(*(_QWORD *)v62, v50) & 0xFFFFFFF;
          v68 = v32;
        }
        *((_DWORD *)a8 + 23) = v32;
        *((_DWORD *)a8 + 24) = ***(_DWORD ***)(v31 + 16);
      }
      else
      {
        memset(a8, 0, 0x98uLL);
        if ( *(_QWORD *)v66 )
          NextHopAndSourceAtDpc = IppFillUnicastRouteData(
                                    a1,
                                    v66[0],
                                    0,
                                    (int)a8,
                                    a8 + 72,
                                    (__int64)(a8 + 100),
                                    (__int64)(a8 + 120));
        v36 = v67;
        v37 = 0;
        v69 = 0;
        *(_QWORD *)v63 = *(_QWORD *)(v67 + 8);
        v59 = **(_QWORD **)(v67 + 16);
        v56 = *(_QWORD *)(**(_QWORD **)v63 + 40LL);
        if ( (*(unsigned int (**)(void))(v56 + 168))() != 14
          && !(unsigned __int8)INET_IS_ADDR_LOOPBACK(*(unsigned __int16 *)(v56 + 28), v59) )
        {
          v37 = IppGetInterfaceScopeZoneInline(*(_QWORD *)v63, v47) & 0xFFFFFFF;
          v69 = v37;
        }
        *((_DWORD *)a8 + 32) = v37;
        *(_OWORD *)(a8 + 132) = *(_OWORD *)**(_QWORD **)(v36 + 16);
      }
    }
  }
LABEL_39:
  if ( *((int *)v14 + 8) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v14 + 8, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem((PIO_WORKITEM)v14[16], IppCleanupCompartmentWorkerRoutine, DelayedWorkQueue, v14);
  if ( v9 )
    IppDereferenceLocalAddress(v9);
  if ( InterfaceByLuid )
    IppDereferenceInterface((PVOID)InterfaceByLuid);
  if ( *(_QWORD *)v66 )
  {
    v71 = *(_QWORD *)v66;
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)v66 + 32LL), 0xFFFFFFFF) == 1 )
      IppFreeRoute(&v71);
  }
  if ( v67 )
    IppDereferenceLocalAddress(v67);
  v33 = v70;
  if ( v70 )
  {
    if ( *(_DWORD *)v70 == 1634496585 )
    {
      IppDereferenceLocalAddress(v70);
    }
    else if ( *(_DWORD *)v70 == 1701736521 )
    {
      v34 = *(_DWORD *)(v70 + 4);
      if ( v34 == 2 )
      {
        v34 = 2;
        if ( (*(_BYTE *)(v70 + 69) & 9) == 8 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v70 + 8) + 308LL));
          _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v33 + 8) + 336LL) + 56LL));
          v34 = *(_DWORD *)(v33 + 4);
        }
      }
      if ( v34 <= 0 )
        KeBugCheck(0x1Cu);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v33 + 4), 0xFFFFFFFF) == 1 )
        IppCleanupNeighbor(v70);
    }
  }
  return (unsigned int)NextHopAndSourceAtDpc;
}
