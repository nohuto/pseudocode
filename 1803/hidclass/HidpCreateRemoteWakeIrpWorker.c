/*
 * XREFs of HidpCreateRemoteWakeIrpWorker @ 0x1C0025130
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     HidpCreateRemoteWakeIrp @ 0x1C0025008 (HidpCreateRemoteWakeIrp.c)
 */

void __fastcall HidpCreateRemoteWakeIrpWorker(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  PVOID v2; // rbx
  int v3; // edx

  v2 = Context;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(Context) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)Context,
      7,
      15,
      (__int64)&WPP_9275492abe7f3b2d1350a557cc113d20_Traceguids);
  }
  HidpCreateRemoteWakeIrp(*((PVOID *)v2 + 1));
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(*((_QWORD *)v2 + 1) + 16LL), v2, 0x20u);
  IoFreeWorkItem(*((PIO_WORKITEM *)v2 + 2));
  ExFreePoolWithTag(v2, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v3) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v3,
      7,
      16,
      (__int64)&WPP_9275492abe7f3b2d1350a557cc113d20_Traceguids);
  }
}
