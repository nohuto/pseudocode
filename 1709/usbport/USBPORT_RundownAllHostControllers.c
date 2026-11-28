/*
 * XREFs of USBPORT_RundownAllHostControllers @ 0x1C0027014
 * Callers:
 *     USBPORTSVC_EtwEnableCallback @ 0x1C00018F0 (USBPORTSVC_EtwEnableCallback.c)
 * Callees:
 *     USBPORT_RundownHostController @ 0x1C003C458 (USBPORT_RundownHostController.c)
 */

__int64 **USBPORT_RundownAllHostControllers()
{
  KIRQL v0; // al
  _LIST_ENTRY *Flink; // rcx
  KIRQL v2; // di
  _LIST_ENTRY **p_Blink; // rbx
  _LIST_ENTRY *v4; // rdx
  __int64 ***v5; // rcx
  _LIST_ENTRY *i; // rax
  _LIST_ENTRY **v7; // rbx
  _LIST_ENTRY *v8; // rcx
  __int64 ***v9; // rax
  __int64 *v10; // rbx
  __int64 **result; // rax
  __int64 *v12; // rax
  __int64 *v13; // [rsp+20h] [rbp-10h] BYREF
  _LIST_ENTRY *v14; // [rsp+28h] [rbp-8h]

  v14 = (_LIST_ENTRY *)&v13;
  v13 = (__int64 *)&v13;
  v0 = KeAcquireSpinLockRaiseToDpc(&USBPORT_GlobalsSpinLock);
  Flink = USBPORT_USB1fdoList.Flink;
  v2 = v0;
  while ( Flink != &USBPORT_USB1fdoList )
  {
    p_Blink = &Flink[-330].Blink;
    ObfReferenceObject(Flink[-329].Blink);
    v4 = v14;
    v5 = (__int64 ***)(p_Blink + 661);
    if ( (__int64 **)v14->Flink != &v13 )
      __fastfail(3u);
    p_Blink[662] = v14;
    *v5 = &v13;
    v4->Flink = (_LIST_ENTRY *)v5;
    v14 = (_LIST_ENTRY *)(p_Blink + 661);
    Flink = p_Blink[659];
  }
  for ( i = USBPORT_USB2fdoList.Flink; i != &USBPORT_USB2fdoList; i = v7[659] )
  {
    v7 = &i[-330].Blink;
    ObfReferenceObject(i[-329].Blink);
    v8 = v14;
    v9 = (__int64 ***)(v7 + 661);
    if ( (__int64 **)v14->Flink != &v13 )
      __fastfail(3u);
    v7[662] = v14;
    *v9 = &v13;
    v8->Flink = (_LIST_ENTRY *)v9;
    v14 = (_LIST_ENTRY *)(v7 + 661);
  }
  KeReleaseSpinLock(&USBPORT_GlobalsSpinLock, v2);
  while ( 1 )
  {
    v10 = v13;
    result = &v13;
    if ( v13 == (__int64 *)&v13 )
      break;
    if ( (__int64 **)v13[1] != &v13 || (v12 = (__int64 *)*v13, *(__int64 **)(*v13 + 8) != v13) )
      __fastfail(3u);
    v13 = (__int64 *)*v13;
    v12[1] = (__int64)&v13;
    USBPORT_RundownHostController(*(v10 - 659));
    ObfDereferenceObject((PVOID)*(v10 - 659));
  }
  return result;
}
