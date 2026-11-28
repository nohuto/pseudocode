/*
 * XREFs of CallNextDriverSync @ 0x1C0027C90
 * Callers:
 *     SubmitUrb @ 0x1C0008A90 (SubmitUrb.c)
 *     GetStringDescriptor @ 0x1C0008B50 (GetStringDescriptor.c)
 *     GetControllerSuffix @ 0x1C000E8E0 (GetControllerSuffix.c)
 *     ParentResetOrCyclePort @ 0x1C0010BEC (ParentResetOrCyclePort.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C001521C (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0006760 (WPP_RECORDER_SF_d.c)
 *     SetCompletionRoutine @ 0x1C00069B0 (SetCompletionRoutine.c)
 *     WaitForSignal @ 0x1C00221F0 (WaitForSignal.c)
 */

__int64 __fastcall CallNextDriverSync(__int64 a1, _IRP *a2, char a3)
{
  _DEVICE_OBJECT *v3; // rbx
  _DEVICE_OBJECT *v4; // rdi
  NTSTATUS v7; // ebx
  int v8; // edx
  struct _KEVENT Object; // [rsp+40h] [rbp-28h] BYREF
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_DEVICE_OBJECT **)(a1 + 32);
  v4 = *(_DEVICE_OBJECT **)(a1 + 40);
  memset(&Object, 0, sizeof(Object));
  Timeout.QuadPart = 0LL;
  KeInitializeEvent(&Object, NotificationEvent, 0);
  SetCompletionRoutine(
    (int)WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
    v3,
    a2,
    (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
    &Object);
  v7 = IofCallDriver(v4, a2);
  if ( v7 == 259 )
  {
    if ( !a3 )
    {
      WaitForSignal(&Object, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
      return (unsigned int)a2->IoStatus.Status;
    }
    Timeout.QuadPart = -50000000LL;
    v7 = KeWaitForSingleObject(&Object, Executive, 0, 0, &Timeout);
    if ( v7 == 258 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_d(
          WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
          v8,
          8,
          10,
          (__int64)&WPP_40dad1618823387d44ccbc9b56db8414_Traceguids,
          136);
      }
      DbgPrint("USBCCGP: CallDriverSync timed out after %d ms\n", 5000);
      if ( IoCancelIrp(a2) )
      {
        v7 = -1073741823;
        a2->IoStatus.Status = -1073741823;
      }
      WaitForSignal(&Object, "event (waiting for canceled irp to complete)", (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
    }
  }
  if ( v7 < 0 )
    return (unsigned int)v7;
  else
    return (unsigned int)a2->IoStatus.Status;
}
