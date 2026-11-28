/*
 * XREFs of PciSendIoctlForDsmEvaluation @ 0x1C00389F0
 * Callers:
 *     PciEvaluateDsmMethodForDelayOnSxResume @ 0x1C00369B8 (PciEvaluateDsmMethodForDelayOnSxResume.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C0036DA8 (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C0036E24 (PciEvaluateDsmMethodForObff.c)
 *     PciIsDsmFunctionSupported @ 0x1C0038AE0 (PciIsDsmFunctionSupported.c)
 *     PciEvaluateDsmMethodToIgnoreBootConfig @ 0x1C0039D90 (PciEvaluateDsmMethodToIgnoreBootConfig.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C003A000 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciEvaluateDsmMethodForRequestCorePowerRail @ 0x1C005FB9C (PciEvaluateDsmMethodForRequestCorePowerRail.c)
 *     PciEvaluateDsmMethodForRequestD3ColdAuxPower @ 0x1C005FD7C (PciEvaluateDsmMethodForRequestD3ColdAuxPower.c)
 *     PciEvaluateDsmMethodForRequestPerstDelay @ 0x1C005FF20 (PciEvaluateDsmMethodForRequestPerstDelay.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciSendIoctlForDsmEvaluation(
        _DEVICE_OBJECT *a1,
        void *a2,
        ULONG a3,
        void *a4,
        ULONG OutputBufferLength)
{
  _DEVICE_OBJECT *AttachedDeviceReference; // rbp
  _IRP *v9; // rax
  unsigned __int32 Status; // ebx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+60h] [rbp-28h] BYREF

  AttachedDeviceReference = IoGetAttachedDeviceReference(a1);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v9 = IoBuildDeviceIoControlRequest(
         0x32C004u,
         AttachedDeviceReference,
         a2,
         a3,
         a4,
         OutputBufferLength,
         0,
         &Event,
         &IoStatusBlock);
  if ( v9 )
  {
    Status = IofCallDriver(AttachedDeviceReference, v9);
    if ( Status == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      Status = IoStatusBlock.Status;
    }
  }
  else
  {
    Status = -1073741670;
  }
  ObfDereferenceObject(AttachedDeviceReference);
  return Status;
}
