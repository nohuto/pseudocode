/*
 * XREFs of USBPORT_HalAllocateCommonBuffer @ 0x1C000CB34
 * Callers:
 *     USBPORT_AllocateControllerCommonBuffers @ 0x1C000AF0C (USBPORT_AllocateControllerCommonBuffers.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x1C001B220 (USBPORT_PokeEndpoint.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0027A00 (memset.c)
 */

PHYSICAL_ADDRESS *__fastcall USBPORT_HalAllocateCommonBuffer(__int64 a1, unsigned int a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  PHYSICAL_ADDRESS *v6; // rsi
  __int64 v7; // rcx
  ULONG_PTR v8; // r15
  unsigned int v9; // r12d
  unsigned __int64 v10; // rdi
  _QWORD **v11; // r14
  KIRQL v12; // r8
  _QWORD *v13; // rax
  unsigned __int64 LowPart; // rcx
  void *QuadPart; // rdi
  __int64 v16; // rcx
  _QWORD *v17; // rdx
  PHYSICAL_ADDRESS *PoolWithTag; // rax
  PHYSICAL_ADDRESS *v19; // rdi
  __int64 v20; // r9
  void *ContiguousNodeMemory; // rax
  __int64 v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rcx
  __int64 v26; // rdx
  PHYSICAL_ADDRESS v27; // rax
  PHYSICAL_ADDRESS *v29; // [rsp+80h] [rbp+40h]
  PHYSICAL_ADDRESS PhysicalAddress; // [rsp+90h] [rbp+50h] BYREF
  __int64 v31; // [rsp+98h] [rbp+58h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  PhysicalAddress.QuadPart = 0LL;
  v6 = 0LL;
  v29 = 0LL;
  if ( *(_QWORD *)(v2 + 40) )
  {
    v6 = 0LL;
    v7 = *(_QWORD *)(v2 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v2 + 24)) & *(_DWORD *)(v2 + 32));
    *(_DWORD *)v7 = 1047356257;
    *(_QWORD *)(v7 + 8) = 0LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_QWORD *)(v7 + 24) = a2;
  }
  v8 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v8);
  v9 = (a2 + 4095) & 0xFFFFF000;
  v10 = -(__int64)(v9 < *(_DWORD *)(v8 + 2288)) & 0xFFFFFFFFFFFFFFF8uLL;
  v11 = (_QWORD **)((-(__int64)(v9 < *(_DWORD *)(v8 + 2288)) & 0xFFFFFFFFFFFFFFF0uLL) + v8 + 2256);
  v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v8 + 2296));
  v13 = *v11;
  while ( v13 != v11 )
  {
    v6 = (PHYSICAL_ADDRESS *)(v13 - 1);
    v29 = (PHYSICAL_ADDRESS *)(v13 - 1);
    if ( v9 <= *((_DWORD *)v13 + 4) )
    {
      v16 = *v13;
      if ( *(_QWORD **)(*v13 + 8LL) != v13 || (v17 = (_QWORD *)v13[1], (_QWORD *)*v17 != v13) )
        __fastfail(3u);
      *v17 = v16;
      *(_QWORD *)(v16 + 8) = v17;
      --*(_DWORD *)(v10 + v8 + 2280);
      break;
    }
    v13 = (_QWORD *)*v13;
    v6 = 0LL;
    v29 = 0LL;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v8 + 2296), v12);
  if ( v6 )
  {
    LowPart = v6[3].LowPart;
    QuadPart = (void *)v6[6].QuadPart;
LABEL_23:
    memset(QuadPart, 0, LowPart);
    goto LABEL_25;
  }
  v29 = 0LL;
  v6 = 0LL;
  PoolWithTag = (PHYSICAL_ADDRESS *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x40uLL, 0x70627375u);
  v19 = PoolWithTag;
  if ( !PoolWithTag )
    goto LABEL_25;
  memset(PoolWithTag, 0, 0x40uLL);
  v6 = v19;
  v29 = v19;
  if ( *(_DWORD *)(v8 + 2304) )
  {
    ContiguousNodeMemory = (void *)MmAllocateContiguousNodeMemory(v9, 0LL, 0x7FFFFFFFLL, 0x100000000LL, 4, 0x80000000);
    v22 = (__int64)ContiguousNodeMemory;
    if ( !ContiguousNodeMemory )
      goto LABEL_24;
    PhysicalAddress = MmGetPhysicalAddress(ContiguousNodeMemory);
  }
  else
  {
    if ( *(_DWORD *)(v8 + 2120) )
    {
      v23 = *(_QWORD *)(v8 + 2144);
      v31 = 0xFFFFFFFFLL;
      v24 = (*(__int64 (__fastcall **)(__int64, __int64 *, _QWORD, PHYSICAL_ADDRESS *, char, unsigned int))(*(_QWORD *)(v23 + 8) + 152LL))(
              v23,
              &v31,
              v9,
              &PhysicalAddress,
              1,
              0x80000000);
    }
    else
    {
      LOBYTE(v20) = 1;
      v24 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, PHYSICAL_ADDRESS *, __int64))(*(_QWORD *)(*(_QWORD *)(v8 + 2128)
                                                                                               + 8LL)
                                                                                   + 16LL))(
              *(_QWORD *)(v8 + 2128),
              v9,
              &PhysicalAddress,
              v20);
    }
    v22 = v24;
  }
  if ( v22 )
  {
    *(_DWORD *)(v8 + 5372) += v9;
    v19->LowPart = 1114533187;
    v19[3].LowPart = v9;
    v19[4].QuadPart = v22;
    v19[5] = PhysicalAddress;
    v19[6].QuadPart = v22 & 0xFFFFFFFFFFFFF000uLL;
    v19[7].LowPart = PhysicalAddress.LowPart & 0xFFFFF000;
    LowPart = v19[3].LowPart;
    QuadPart = (void *)v19[6].QuadPart;
    goto LABEL_23;
  }
LABEL_24:
  ExFreePoolWithTag(v19, 0x70627375u);
  v6 = 0LL;
  v29 = 0LL;
LABEL_25:
  v25 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v25 + 40) )
  {
    v6 = v29;
    v26 = *(_QWORD *)(v25 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v25 + 24)) & *(_DWORD *)(v25 + 32));
    *(_DWORD *)v26 = 1013801825;
    if ( v29 )
      v27 = v29[6];
    else
      v27.QuadPart = 0LL;
    *(PHYSICAL_ADDRESS *)(v26 + 8) = v27;
    if ( v29 )
      v3 = v29[7].LowPart;
    *(_QWORD *)(v26 + 16) = v3;
    *(_QWORD *)(v26 + 24) = v29;
  }
  return v6;
}
