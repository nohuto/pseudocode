/*
 * XREFs of USBPORT_Unload @ 0x1C0037110
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_FindMiniport @ 0x1C00229F0 (USBPORT_FindMiniport.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_Unload(_LIST_ENTRY *a1)
{
  _LIST_ENTRY **Miniport; // rax
  _LIST_ENTRY **v3; // rbx
  _LIST_ENTRY *v4; // rax
  _LIST_ENTRY *v5; // rcx
  KIRQL v6; // al
  _LIST_ENTRY *v7; // r10
  _LIST_ENTRY *v8; // r9

  Miniport = USBPORT_FindMiniport(a1);
  v3 = Miniport;
  if ( !Miniport )
    KeBugCheckEx(0xFEu, 1uLL, 0LL, 0LL, 0LL);
  v4 = Miniport[3];
  if ( v4 )
    ((void (__fastcall *)(_LIST_ENTRY *))v4)(a1);
  v5 = v3[6];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0x70627375u);
    v3[6] = 0LL;
  }
  v6 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  v7 = v3[1];
  if ( (_LIST_ENTRY **)v7->Blink != v3 + 1 || (v8 = v3[2], (_LIST_ENTRY **)v8->Flink != v3 + 1) )
    __fastfail(3u);
  v8->Flink = v7;
  v7->Blink = v8;
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v6);
  ExFreePoolWithTag(v3, 0x70627375u);
}
