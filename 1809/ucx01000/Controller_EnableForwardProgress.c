/*
 * XREFs of Controller_EnableForwardProgress @ 0x1C0012098
 * Callers:
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0010D10 (Controller_EvtDefaultIoInternalDeviceControl.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C0001520 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0002A14 (WPP_RECORDER_SF_qd.c)
 *     UsbDevice_EnableForwardProgress @ 0x1C000C1AC (UsbDevice_EnableForwardProgress.c)
 *     _guard_dispatch_icall_nop @ 0x1C001E8A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Controller_EnableForwardProgress(char *StartContext, __int64 a2)
{
  struct _KMUTANT *v2; // rbp
  int v5; // eax
  NTSTATUS v6; // ebx
  unsigned __int16 v7; // r9
  __int64 (__fastcall *v8)(_QWORD); // rax
  int v9; // eax
  __int64 v10; // rax
  PKSTART_ROUTINE StartRoutine; // [rsp+28h] [rbp-60h]
  PVOID StartContexta; // [rsp+30h] [rbp-58h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-48h] BYREF
  HANDLE ThreadHandle; // [rsp+90h] [rbp+8h] BYREF

  v2 = (struct _KMUTANT *)(StartContext + 1080);
  KeWaitForSingleObject(StartContext + 1080, Executive, 0, 0, 0LL);
  if ( *((_QWORD *)StartContext + 131) )
    goto LABEL_19;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 512;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = PsCreateSystemThread(&ThreadHandle, 0, &ObjectAttributes, 0LL, 0LL, Controller_SystemThread, StartContext);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = 88;
LABEL_15:
    LODWORD(StartRoutine) = v5;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      v7,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      StartRoutine);
    goto LABEL_16;
  }
  v6 = ObReferenceObjectByHandle(ThreadHandle, 0, 0LL, 0, (PVOID *)StartContext + 131, 0LL);
  ZwClose(ThreadHandle);
  if ( v6 >= 0 )
  {
LABEL_19:
    if ( !StartContext[1136] )
    {
      v8 = (__int64 (__fastcall *)(_QWORD))*((_QWORD *)StartContext + 12);
      if ( v8 )
      {
        v9 = v8(*((_QWORD *)StartContext + 5));
        v6 = v9;
        if ( v9 < 0 )
        {
          LODWORD(StartContexta) = v9;
          WPP_RECORDER_SF_qd(
            (__int64)WPP_GLOBAL_Control->DeviceExtension,
            2u,
            1u,
            0x5Au,
            (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
            StartContext,
            StartContexta);
          goto LABEL_16;
        }
        StartContext[1136] = 1;
      }
    }
    v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01015 + 1616))(
            WdfDriverGlobals,
            *(_QWORD *)(a2 + 8),
            off_1C00220C0);
    if ( (*(_DWORD *)(v10 + 4) & 2) != 0 )
    {
      v6 = 0;
    }
    else
    {
      v5 = UsbDevice_EnableForwardProgress(v10, (unsigned int *)a2);
      v6 = v5;
      if ( v5 < 0 )
      {
        v7 = 91;
        goto LABEL_15;
      }
    }
  }
  else
  {
    LODWORD(StartRoutine) = v6;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      1u,
      0x59u,
      (__int64)&WPP_5c215c0dcd6a3917d8797113c936a641_Traceguids,
      StartRoutine);
    *((_QWORD *)StartContext + 131) = 0LL;
  }
LABEL_16:
  KeReleaseMutex(v2, 0);
  return (unsigned int)v6;
}
