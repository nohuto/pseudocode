/*
 * XREFs of USBPORT_SimulateInterrupt @ 0x1C00147F4
 * Callers:
 *     USBPORT_InvalidateController @ 0x1C0014790 (USBPORT_InvalidateController.c)
 * Callees:
 *     USBPORT_Core_GetIoRequestFromObject @ 0x1C0013E80 (USBPORT_Core_GetIoRequestFromObject.c)
 *     USBPORT_Core_AllocIoRequest @ 0x1C0014E60 (USBPORT_Core_AllocIoRequest.c)
 *     USBPORT_Core_FreeIoRequest @ 0x1C0014F9C (USBPORT_Core_FreeIoRequest.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

char __fastcall USBPORT_SimulateInterrupt(__int64 a1)
{
  ULONG_PTR v1; // rbx
  __int64 v2; // rax
  void *v3; // rdi
  __int64 v4; // rcx
  ULONG TimeIncrement; // eax

  v1 = *(_QWORD *)(a1 + 64);
  if ( *(_DWORD *)v1 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, v1, 0x4F444648uLL, 0LL);
  v2 = USBPORT_Core_AllocIoRequest(a1, 0LL, 1231907187LL);
  v3 = (void *)v2;
  if ( v2 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v1 + 5232), v2, 0LL) )
    {
      USBPORT_Core_GetIoRequestFromObject(*(_QWORD *)(v2 + 16), v2);
      LOBYTE(v2) = USBPORT_Core_FreeIoRequest(v3);
    }
    else
    {
      v4 = *(_QWORD *)(v1 + 5224);
      if ( v4 )
      {
        LOBYTE(v2) = ((__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExSetTimer)(v4, -20000LL, 0LL, 0LL);
      }
      else
      {
        TimeIncrement = KeQueryTimeIncrement();
        LOBYTE(v2) = KeSetTimer((PKTIMER)(v1 + 5160), (LARGE_INTEGER)(int)(-9999 - TimeIncrement), (PKDPC)(v1 + 5096));
      }
    }
  }
  return v2;
}
