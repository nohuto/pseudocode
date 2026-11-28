/*
 * XREFs of ExpressPortExitLinkQuiescentMode @ 0x1C0059390
 * Callers:
 *     <none>
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0002EFC (PciDeviceCallCritical.c)
 *     PciProgramInterruptResource @ 0x1C0004AD0 (PciProgramInterruptResource.c)
 */

__int64 __fastcall ExpressPortExitLinkQuiescentMode(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ebp
  struct _KEVENT *v4; // rdi
  struct _IO_REMOVE_LOCK *i; // rsi
  int v6; // eax
  int v7; // eax

  if ( *(_DWORD *)a1 != 1937068364 )
    return 3221225485LL;
  v3 = 0;
  v4 = *(struct _KEVENT **)(*(_QWORD *)(a1 + 16) + 80LL);
  KeEnterCriticalRegion();
  KeWaitForSingleObject(&v4[5], Executive, 0, 0, 0LL);
  for ( i = (struct _IO_REMOVE_LOCK *)v4[4].Header.WaitListHead.Flink;
        i;
        i = (struct _IO_REMOVE_LOCK *)i[2].Common.RemoveEvent.Header.WaitListHead.Blink )
  {
    v6 = PciDeviceCallCritical((ULONG_PTR)i, (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciUpdateHardware, 1uLL);
    if ( v6 < 0 )
      v3 = v6;
    v7 = PciProgramInterruptResource((__int64)i);
    if ( v7 < 0 )
      v3 = v7;
    IoReleaseRemoveLockEx(i + 3, 0LL, 0x20u);
  }
  KeSetEvent(v4 + 5, 0, 0);
  KeLeaveCriticalRegion();
  KeSetEvent(v4 + 6, 0, 0);
  result = v3;
  *(_BYTE *)(a1 + 4) = 0;
  return result;
}
