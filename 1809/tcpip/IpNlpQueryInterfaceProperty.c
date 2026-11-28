/*
 * XREFs of IpNlpQueryInterfaceProperty @ 0x1C00A95A0
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceCompartment @ 0x1C0066600 (IppDereferenceCompartment.c)
 *     IppGetCompartment @ 0x1C0066714 (IppGetCompartment.c)
 *     IppFindInterfaceByIndex @ 0x1C0067FCC (IppFindInterfaceByIndex.c)
 *     IppQueryInterfaceProperty @ 0x1C00A9640 (IppQueryInterfaceProperty.c)
 */

__int64 __fastcall IpNlpQueryInterfaceProperty(__int64 a1, __int64 a2)
{
  volatile signed __int32 *InterfaceByIndex; // rbx
  unsigned int InterfaceProperty; // edi
  volatile signed __int32 *Compartment; // rax
  volatile signed __int32 *v8; // rsi

  InterfaceByIndex = *(volatile signed __int32 **)(a1 + 24);
  if ( InterfaceByIndex )
  {
    _InterlockedIncrement(InterfaceByIndex + 36);
  }
  else
  {
    Compartment = IppGetCompartment(**(_QWORD **)a1, a1 + 8);
    v8 = Compartment;
    if ( !Compartment )
      return 3221226021LL;
    InterfaceByIndex = IppFindInterfaceByIndex((__int64)Compartment, *(_DWORD *)(a1 + 32));
    IppDereferenceCompartment((PVOID)v8);
  }
  if ( !InterfaceByIndex )
    return 3221226021LL;
  InterfaceProperty = IppQueryInterfaceProperty(
                        (_DWORD)InterfaceByIndex,
                        *(_DWORD *)(a1 + 36),
                        *(_DWORD *)a2,
                        *(_DWORD *)(a2 + 4),
                        *(_QWORD *)(a2 + 8),
                        a2 + 16);
  if ( *((int *)InterfaceByIndex + 36) <= 0 )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd(InterfaceByIndex + 36, 0xFFFFFFFF) == 1 )
    IoQueueWorkItem(
      *((PIO_WORKITEM *)InterfaceByIndex + 17),
      IppCleanupInterfaceWorkerRoutine,
      DelayedWorkQueue,
      (PVOID)InterfaceByIndex);
  return InterfaceProperty;
}
