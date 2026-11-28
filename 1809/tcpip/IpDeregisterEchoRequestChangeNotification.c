/*
 * XREFs of IpDeregisterEchoRequestChangeNotification @ 0x1C0060370
 * Callers:
 *     <none>
 * Callees:
 *     IppDereferenceNsiClientContext @ 0x1C0061268 (IppDereferenceNsiClientContext.c)
 */

__int64 __fastcall IpDeregisterEchoRequestChangeNotification(_QWORD *a1)
{
  __int64 v1; // rbx
  struct _KEVENT *v2; // rdi

  v1 = *a1;
  v2 = (struct _KEVENT *)(*a1 + 184LL);
  KeInitializeEvent(v2, NotificationEvent, 0);
  if ( _InterlockedDecrement((volatile signed __int32 *)(v1 + 176)) != 1 )
    KeWaitForSingleObject(v2, UserRequest, 0, 0, 0LL);
  return IppDereferenceNsiClientContext(*(_QWORD *)(v1 + 32));
}
