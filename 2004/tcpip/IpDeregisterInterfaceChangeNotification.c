/*
 * XREFs of IpDeregisterInterfaceChangeNotification @ 0x1C014E600
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C00584A4 (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterInterfaceChangeNotification(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  KeInitializeEvent((PRKEVENT)(*a1 + 56), NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 48)) != 1 )
    KeWaitForSingleObject((PVOID)(v1 + 56), UserRequest, 0, 0, 0LL);
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
