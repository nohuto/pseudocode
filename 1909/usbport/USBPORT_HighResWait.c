/*
 * XREFs of USBPORT_HighResWait @ 0x1C000882C
 * Callers:
 *     USBPORT_Wait @ 0x1C00087E0 (USBPORT_Wait.c)
 * Callees:
 *     USBPORT_AllocateHighResTimer @ 0x1C00088F0 (USBPORT_AllocateHighResTimer.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

char __fastcall USBPORT_HighResWait(int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // r8
  __int64 v4; // rdx
  struct _KEVENT Object; // [rsp+30h] [rbp-28h] BYREF

  v1 = a1;
  memset(&Object, 0, sizeof(Object));
  if ( !HighResolutionTimerEnabled )
    return 0;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v2 = USBPORT_AllocateHighResTimer(&USBPORT_HighResTimerCompletion, &Object);
  if ( !v2 )
    return 0;
  ((void (__fastcall *)(__int64, __int64, _QWORD, _QWORD))g_ExSetTimer)(v2, -10000 * v1, 0LL, 0LL);
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  LOBYTE(v3) = 1;
  LOBYTE(v4) = 1;
  ((void (__fastcall *)(__int64, __int64, __int64, _QWORD))g_ExDeleteTimer)(v2, v4, v3, 0LL);
  return 1;
}
