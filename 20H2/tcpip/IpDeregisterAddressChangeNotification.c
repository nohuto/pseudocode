/*
 * XREFs of IpDeregisterAddressChangeNotification @ 0x1C0163C20
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C00772CC (IppDereferenceNsiClientContext.c)
 */

void __fastcall IpDeregisterAddressChangeNotification(__int64 *a1)
{
  __int64 v1; // rbx

  v1 = *a1;
  KeInitializeEvent((PRKEVENT)(*a1 + 88), NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 80)) != 1 )
    KeWaitForSingleObject((PVOID)(v1 + 88), UserRequest, 0, 0, 0LL);
  IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
