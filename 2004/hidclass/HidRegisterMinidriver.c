/*
 * XREFs of HidRegisterMinidriver @ 0x1C0033730
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000A390 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqZ @ 0x1C000ED5C (WPP_RECORDER_SF_dqZ.c)
 *     McGenEventRegister_EtwRegister @ 0x1C000FC90 (McGenEventRegister_EtwRegister.c)
 *     memset @ 0x1C0012340 (memset.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0014A44 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C0014B1C (TraceLoggingRevisionMismatch.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C0014C50 (WPP_RECORDER_SF_DDd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0014D50 (WPP_RECORDER_SF_d.c)
 *     TraceLoggingRegister_EtwRegister_EtwSetInformation @ 0x1C002D0A4 (TraceLoggingRegister_EtwRegister_EtwSetInformation.c)
 *     EnqueueDriverExt @ 0x1C0033B60 (EnqueueDriverExt.c)
 *     HidpGetFastResumeDisableState @ 0x1C0033BEC (HidpGetFastResumeDisableState.c)
 *     AllocateGlobalRecorderLog @ 0x1C0033DE4 (AllocateGlobalRecorderLog.c)
 *     WppInitKm @ 0x1C0033EB0 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C0033F64 (WppLoadTracingSupport.c)
 */

NTSTATUS __stdcall HidRegisterMinidriver(PHID_MINIDRIVER_REGISTRATION MinidriverRegistration)
{
  int v1; // r8d
  int v2; // r9d
  int v4; // edi
  int v5; // edx
  int v6; // edx
  _UNICODE_STRING *v7; // rsi
  SIZE_T v8; // r14
  wchar_t *PoolWithTag; // rax
  int v10; // edx
  wchar_t *v11; // rdi
  PDRIVER_OBJECT DriverObject; // r14
  _OWORD *v13; // rcx
  _DRIVER_EXTENSION *DriverExtension; // rdx
  int v15; // edx
  int v16; // ecx
  int v17; // r8d
  int v18; // r9d
  PVOID DriverObjectExtension; // [rsp+60h] [rbp+20h] BYREF

  DriverObjectExtension = 0LL;
  if ( !_InterlockedExchange(&g_WppInitialized, 1) )
  {
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_HidClassTraceGuid;
    WPP_MAIN_CB.NextDevice = 0LL;
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
    WPP_MAIN_CB.DeviceExtension = 0LL;
    WPP_MAIN_CB.DeviceType = 0;
    WppLoadTracingSupport();
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WppInitKm(MinidriverRegistration->DriverObject, MinidriverRegistration->RegistryPath);
    AllocateGlobalRecorderLog();
    McGenEventRegister_EtwRegister();
    TraceLoggingRegister_EtwRegister_EtwSetInformation();
  }
  if ( MinidriverRegistration->Revision <= 1 )
  {
    if ( _InterlockedExchange(&g_SleepstudyInitialized, 1)
      || (v4 = SleepstudyHelper_Initialize(&g_SleepstudyLibraryHandle, MinidriverRegistration->DriverObject), v4 >= 0) )
    {
      v4 = IoAllocateDriverObjectExtension(
             MinidriverRegistration->DriverObject,
             "HIDCLASS",
             0x130u,
             &DriverObjectExtension);
      if ( v4 >= 0 )
      {
        memset(DriverObjectExtension, 0, 0x130uLL);
        *(_QWORD *)DriverObjectExtension = MinidriverRegistration->DriverObject;
        *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
        v7 = (_UNICODE_STRING *)((char *)DriverObjectExtension + 8);
        v8 = (unsigned __int16)(MinidriverRegistration->RegistryPath->Length + 2);
        *((_WORD *)DriverObjectExtension + 5) = v8;
        PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x43646948u);
        v11 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, (unsigned int)v8);
        v7->Buffer = v11;
        if ( !v11 )
        {
          v4 = -1073741670;
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LOBYTE(v10) = 3;
            WPP_RECORDER_SF_d(g_RecorderLog, v10, 1, 13, (__int64)&WPP_b88d964d45453fc446f9a2b2c3717ec6_Traceguids, 154);
          }
          goto LABEL_23;
        }
        RtlCopyUnicodeString(v7, MinidriverRegistration->RegistryPath);
        HidpGetFastResumeDisableState(DriverObjectExtension);
        DriverObject = MinidriverRegistration->DriverObject;
        v13 = (char *)DriverObjectExtension + 32;
        *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)DriverObject->MajorFunction;
        v13[1] = *(_OWORD *)&DriverObject->MajorFunction[2];
        v13[2] = *(_OWORD *)&DriverObject->MajorFunction[4];
        v13[3] = *(_OWORD *)&DriverObject->MajorFunction[6];
        v13[4] = *(_OWORD *)&DriverObject->MajorFunction[8];
        v13[5] = *(_OWORD *)&DriverObject->MajorFunction[10];
        v13[6] = *(_OWORD *)&DriverObject->MajorFunction[12];
        v13 += 8;
        *(v13 - 1) = *(_OWORD *)&DriverObject->MajorFunction[14];
        *v13 = *(_OWORD *)&DriverObject->MajorFunction[16];
        v13[1] = *(_OWORD *)&DriverObject->MajorFunction[18];
        v13[2] = *(_OWORD *)&DriverObject->MajorFunction[20];
        v13[3] = *(_OWORD *)&DriverObject->MajorFunction[22];
        v13[4] = *(_OWORD *)&DriverObject->MajorFunction[24];
        v13[5] = *(_OWORD *)&DriverObject->MajorFunction[26];
        DriverExtension = DriverObject->DriverExtension;
        *((_BYTE *)DriverObjectExtension + 296) = MinidriverRegistration->DevicesArePolled;
        DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[4] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[3] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[15] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        *((_QWORD *)DriverObjectExtension + 32) = DriverExtension->AddDevice;
        DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))HidpAddDevice;
        *((_QWORD *)DriverObjectExtension + 33) = DriverObject->DriverUnload;
        DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))HidpDriverUnload;
        *((_DWORD *)DriverObjectExtension + 68) = 0;
        v4 = EnqueueDriverExt(DriverObjectExtension);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          WPP_RECORDER_SF_dqZ(v16, v15, v17, v18);
      }
      else
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v6) = 2;
          WPP_RECORDER_SF_qd(
            g_RecorderLog,
            v6,
            1,
            12,
            (__int64)&WPP_b88d964d45453fc446f9a2b2c3717ec6_Traceguids,
            (char)MinidriverRegistration->DriverObject,
            v4);
        }
        TraceLoggingIoAllocateDriverObjectExtensionFailed();
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_qd(
        g_RecorderLog,
        v5,
        11,
        11,
        (__int64)&WPP_b88d964d45453fc446f9a2b2c3717ec6_Traceguids,
        (char)MinidriverRegistration->DriverObject,
        v4);
    }
    if ( v4 >= 0 )
      return v4;
    goto LABEL_23;
  }
  v4 = -1073741735;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_DDd((_DWORD)MinidriverRegistration, MinidriverRegistration->Revision, v1, v2);
  TraceLoggingRevisionMismatch();
LABEL_23:
  if ( _InterlockedExchange(&g_SleepstudyInitialized, 0) && g_SleepstudyLibraryHandle )
  {
    SleepstudyHelper_Uninitialize();
    g_SleepstudyLibraryHandle = 0LL;
  }
  return v4;
}
