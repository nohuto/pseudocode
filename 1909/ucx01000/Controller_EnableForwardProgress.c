/*
 * XREFs of Controller_EnableForwardProgress @ 0x1C0013610
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0011FD0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002B74 (WPP_RECORDER_SF_qd.c)
 *     UsbDevice_EnableForwardProgress @ 0x1C000CECC (UsbDevice_EnableForwardProgress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00204B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0020800 (memset.c)
 */

__int64 __fastcall Controller_EnableForwardProgress(char *StartContext, __int64 a2)
{
  int v4; // ebx
  unsigned __int16 v5; // r9
  __int64 (__fastcall *v6)(_QWORD); // rax
  __int64 v7; // rax
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-60h]
  PVOID StartContexta; // [rsp+30h] [rbp-58h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-48h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+8h] BYREF

  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  KeWaitForSingleObject(StartContext + 1080, Executive, 0, 0, 0LL);
  if ( !*((_QWORD *)StartContext + 131) )
  {
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.ObjectName = 0LL;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = 512;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v4 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, Controller_SystemThread, StartContext);
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v5 = 88;
LABEL_20:
        LODWORD(StartRoutine) = v4;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          v5,
          (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
          StartRoutine);
        goto LABEL_21;
      }
      goto LABEL_21;
    }
    v4 = ObReferenceObjectByHandle(ThreadHandle, 0, 0LL, 0, (PVOID *)StartContext + 131, 0LL);
    ZwClose(ThreadHandle);
    if ( v4 < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(StartRoutine) = v4;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          1u,
          0x59u,
          (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
          StartRoutine);
      }
      *((_QWORD *)StartContext + 131) = 0LL;
      goto LABEL_21;
    }
  }
  if ( !StartContext[1136] )
  {
    v6 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)StartContext + 12);
    if ( v6 )
    {
      v4 = v6(*((_QWORD *)StartContext + 5));
      if ( v4 < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(StartContexta) = v4;
          WPP_RECORDER_SF_qd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            1u,
            0x5Au,
            (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
            StartContext,
            StartContexta);
        }
        goto LABEL_21;
      }
      StartContext[1136] = 1;
    }
  }
  v7 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         *(_QWORD *)(a2 + 8),
         off_1C00240C0);
  if ( (*(_DWORD *)(v7 + 4) & 2) != 0 )
  {
    v4 = 0;
  }
  else
  {
    v4 = UsbDevice_EnableForwardProgress(v7, (unsigned int *)a2);
    if ( v4 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v5 = 91;
      goto LABEL_20;
    }
  }
LABEL_21:
  KeReleaseMutex((PRKMUTEX)(StartContext + 1080), 0);
  return (unsigned int)v4;
}
