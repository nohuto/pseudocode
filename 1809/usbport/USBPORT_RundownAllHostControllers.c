/*
 * XREFs of USBPORT_RundownAllHostControllers @ 0x1C002275C
 * Callers:
 *     USBPORTSVC_EtwEnableCallback @ 0x1C0001810 (USBPORTSVC_EtwEnableCallback.c)
 * Callees:
 *     USBPORT_RundownHostController @ 0x1C003F220 (USBPORT_RundownHostController.c)
 */

__int64 **USBPORT_RundownAllHostControllers()
{
  KIRQL v0; // al
  _LIST_ENTRY *Flink; // rbx
  KIRQL v2; // di
  _LIST_ENTRY *i; // rbx
  __int64 *v4; // rbx
  __int64 **result; // rax
  _LIST_ENTRY *v6; // rdx
  _LIST_ENTRY *v7; // rcx
  _LIST_ENTRY *v8; // rdx
  _LIST_ENTRY *v9; // rax
  __int64 *v10; // rax
  __int64 *v11; // [rsp+20h] [rbp-10h] BYREF
  _LIST_ENTRY *v12; // [rsp+28h] [rbp-8h]

  v12 = (_LIST_ENTRY *)&v11;
  v11 = (__int64 *)&v11;
  v0 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  Flink = USBPORT_USB1fdoList.Flink;
  v2 = v0;
  while ( Flink != &USBPORT_USB1fdoList )
  {
    ObfReferenceObject(Flink[-329].Blink);
    v6 = v12;
    v7 = Flink + 1;
    if ( (__int64 **)v12->Flink != &v11 )
LABEL_15:
      __fastfail(3u);
    Flink[1].Blink = v12;
    v7->Flink = (_LIST_ENTRY *)&v11;
    v6->Flink = v7;
    v12 = Flink + 1;
    Flink = Flink->Flink;
  }
  for ( i = USBPORT_USB2fdoList.Flink; i != &USBPORT_USB2fdoList; i = i->Flink )
  {
    ObfReferenceObject(i[-329].Blink);
    v8 = v12;
    v9 = i + 1;
    if ( (__int64 **)v12->Flink != &v11 )
      goto LABEL_15;
    i[1].Blink = v12;
    v9->Flink = (_LIST_ENTRY *)&v11;
    v8->Flink = v9;
    v12 = i + 1;
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v2);
  while ( 1 )
  {
    v4 = v11;
    result = &v11;
    if ( v11 == (__int64 *)&v11 )
      return result;
    if ( (__int64 **)v11[1] != &v11 )
      goto LABEL_15;
    v10 = (__int64 *)*v11;
    if ( *(__int64 **)(*v11 + 8) != v11 )
      goto LABEL_15;
    v11 = (__int64 *)*v11;
    v10[1] = (__int64)&v11;
    USBPORT_RundownHostController(*(v4 - 659));
    ObfDereferenceObject((PVOID)*(v4 - 659));
  }
}
