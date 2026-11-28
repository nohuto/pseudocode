/*
 * XREFs of USBPORT_iDereferenceEndpoint @ 0x1C002572C
 * Callers:
 *     USBPORT_Core_FlushController @ 0x1C00068A0 (USBPORT_Core_FlushController.c)
 *     USBPORT_iEndpointRemoveStateList @ 0x1C00255D8 (USBPORT_iEndpointRemoveStateList.c)
 *     USBPORT_DereferenceEndpoint @ 0x1C0025690 (USBPORT_DereferenceEndpoint.c)
 * Callees:
 *     <none>
 */

int __fastcall USBPORT_iDereferenceEndpoint(__int64 a1, _LIST_ENTRY **a2)
{
  _DWORD *v2; // r8
  struct _KEVENT *v3; // rbx
  volatile int Lock; // eax
  _LIST_ENTRY *v5; // rax
  _LIST_ENTRY *v6; // rcx
  _LIST_ENTRY *p_WaitListHead; // rax

  v2 = *(_DWORD **)(a1 + 64);
  if ( *v2 != 1329874504 )
    KeBugCheckEx(0xFEu, 6uLL, (ULONG_PTR)v2, 0x4F444648uLL, 0LL);
  v3 = (struct _KEVENT *)a2[3];
  if ( a2 == &v3[26].Header.WaitListHead.Blink )
  {
    Lock = v3[23].Header.Lock;
    if ( Lock )
      v3[23].Header.LockNV = Lock - 1;
  }
  else
  {
    v5 = *a2;
    if ( (_LIST_ENTRY **)(*a2)->Blink != a2 || (v6 = a2[1], (_LIST_ENTRY **)v6->Flink != a2) )
      __fastfail(3u);
    v6->Flink = v5;
    v5->Blink = v6;
    *a2 = 0LL;
    a2[1] = 0LL;
    ExFreePoolWithTag(a2, 0x70627375u);
  }
  p_WaitListHead = &v3[21].Header.WaitListHead;
  if ( p_WaitListHead->Flink == p_WaitListHead && !v3[23].Header.LockNV )
    LODWORD(p_WaitListHead) = KeSetEvent(v3 + 22, 0, 0);
  return (int)p_WaitListHead;
}
