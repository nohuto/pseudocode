/*
 * XREFs of HidRegisterMinidriver @ 0x1C002F300
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00091B0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqZ @ 0x1C000B008 (WPP_RECORDER_SF_dqZ.c)
 *     McGenEventRegister @ 0x1C000B108 (McGenEventRegister.c)
 *     rbc_InitializeFeatureStaging @ 0x1C000BBA4 (rbc_InitializeFeatureStaging.c)
 *     memset @ 0x1C000C0C0 (memset.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C0012A54 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C0012B2C (TraceLoggingRevisionMismatch.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C0012C5C (WPP_RECORDER_SF_DDd.c)
 *     WPP_RECORDER_SF_d @ 0x1C0012D5C (WPP_RECORDER_SF_d.c)
 *     EnqueueDriverExt @ 0x1C002F6D8 (EnqueueDriverExt.c)
 *     HidpGetFastResumeDisableState @ 0x1C002F764 (HidpGetFastResumeDisableState.c)
 *     TraceLoggingRegisterEx @ 0x1C002F8B8 (TraceLoggingRegisterEx.c)
 *     AllocateGlobalRecorderLog @ 0x1C002F954 (AllocateGlobalRecorderLog.c)
 *     WppInitKm @ 0x1C002FA08 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C002FAA8 (WppLoadTracingSupport.c)
 */

NTSTATUS __stdcall HidRegisterMinidriver(PHID_MINIDRIVER_REGISTRATION MinidriverRegistration)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  PETWENABLECALLBACK v5; // rdx
  LPCGUID v6; // rcx
  PVOID v7; // r8
  PREGHANDLE v8; // r9
  TLG_PENABLECALLBACK v9; // rdx
  TraceLoggingHProvider v10; // rcx
  PVOID v11; // r8
  NTSTATUS v12; // esi
  const struct _TlgProvider_t *v13; // rcx
  int v14; // eax
  int v15; // edx
  NTSTATUS v16; // eax
  int v17; // edx
  ULONGLONG v18; // rdx
  const struct _TlgProvider_t *v19; // rcx
  _UNICODE_STRING *v20; // r14
  SIZE_T v21; // rsi
  wchar_t *PoolWithTag; // rax
  int v23; // edx
  wchar_t *v24; // rbx
  PDRIVER_OBJECT DriverObject; // rbx
  _OWORD *v26; // rcx
  _DRIVER_EXTENSION *DriverExtension; // rdx
  int v28; // edx
  int v29; // ecx
  int v30; // r8d
  int v31; // r9d
  int v33; // [rsp+20h] [rbp-20h]
  int v34; // [rsp+28h] [rbp-18h]
  PVOID DriverObjectExtension; // [rsp+60h] [rbp+20h] BYREF

  if ( !_InterlockedExchange((_DWORD *)&WPP_MAIN_CB.Dpc.DeferredContext + 1, 1) )
  {
    rbc_InitializeFeatureStaging();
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
    McGenEventRegister(v6, v5, v7, v8);
    TraceLoggingRegisterEx(v10, v9, v11);
  }
  if ( MinidriverRegistration->Revision <= 1 )
  {
    if ( _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.DeferredContext, 1)
      || (v14 = SleepstudyHelper_Initialize(&WPP_MAIN_CB.Dpc.ProcessorHistory, MinidriverRegistration->DriverObject),
          v12 = v14,
          v14 >= 0) )
    {
      v16 = IoAllocateDriverObjectExtension(
              MinidriverRegistration->DriverObject,
              "HIDCLASS",
              0x130u,
              &DriverObjectExtension);
      v12 = v16;
      if ( v16 >= 0 )
      {
        memset(DriverObjectExtension, 0, 0x130uLL);
        *(_QWORD *)DriverObjectExtension = MinidriverRegistration->DriverObject;
        *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
        v20 = (_UNICODE_STRING *)((char *)DriverObjectExtension + 8);
        v21 = (unsigned __int16)(MinidriverRegistration->RegistryPath->Length + 2);
        *((_WORD *)DriverObjectExtension + 5) = v21;
        PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, v21, 0x43646948u);
        v24 = PoolWithTag;
        if ( PoolWithTag )
          memset(PoolWithTag, 0, (unsigned int)v21);
        v20->Buffer = v24;
        if ( !v24 )
        {
          v12 = -1073741670;
          LOBYTE(v23) = 3;
          WPP_RECORDER_SF_d(
            *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
            v23,
            1,
            13,
            (__int64)&WPP_5e629fb0c2d132101d423473bb0a0f1a_Traceguids,
            154);
          goto LABEL_16;
        }
        RtlCopyUnicodeString(v20, MinidriverRegistration->RegistryPath);
        HidpGetFastResumeDisableState(DriverObjectExtension);
        DriverObject = MinidriverRegistration->DriverObject;
        v26 = (char *)DriverObjectExtension + 32;
        *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)DriverObject->MajorFunction;
        v26[1] = *(_OWORD *)&DriverObject->MajorFunction[2];
        v26[2] = *(_OWORD *)&DriverObject->MajorFunction[4];
        v26[3] = *(_OWORD *)&DriverObject->MajorFunction[6];
        v26[4] = *(_OWORD *)&DriverObject->MajorFunction[8];
        v26[5] = *(_OWORD *)&DriverObject->MajorFunction[10];
        v26[6] = *(_OWORD *)&DriverObject->MajorFunction[12];
        v26 += 8;
        *(v26 - 1) = *(_OWORD *)&DriverObject->MajorFunction[14];
        *v26 = *(_OWORD *)&DriverObject->MajorFunction[16];
        v26[1] = *(_OWORD *)&DriverObject->MajorFunction[18];
        v26[2] = *(_OWORD *)&DriverObject->MajorFunction[20];
        v26[3] = *(_OWORD *)&DriverObject->MajorFunction[22];
        v26[4] = *(_OWORD *)&DriverObject->MajorFunction[24];
        v26[5] = *(_OWORD *)&DriverObject->MajorFunction[26];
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
        v12 = EnqueueDriverExt(DriverObjectExtension);
        WPP_RECORDER_SF_dqZ(v29, v28, v30, v31);
      }
      else
      {
        LOBYTE(v17) = 2;
        WPP_RECORDER_SF_qd(
          *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
          v17,
          1,
          12,
          (__int64)&WPP_5e629fb0c2d132101d423473bb0a0f1a_Traceguids,
          (char)MinidriverRegistration->DriverObject,
          v16);
        TraceLoggingIoAllocateDriverObjectExtensionFailed(v19, v18);
      }
    }
    else
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_qd(
        *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
        v15,
        11,
        11,
        (__int64)&WPP_5e629fb0c2d132101d423473bb0a0f1a_Traceguids,
        (char)MinidriverRegistration->DriverObject,
        v14);
    }
    if ( v12 >= 0 )
      return v12;
    goto LABEL_16;
  }
  v12 = -1073741735;
  WPP_RECORDER_SF_DDd((__int64)MinidriverRegistration, v1, v2, v3, v33, v34);
  TraceLoggingRevisionMismatch(v13, MinidriverRegistration->Revision);
LABEL_16:
  if ( _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.DeferredContext, 0) && WPP_MAIN_CB.Dpc.ProcessorHistory )
  {
    SleepstudyHelper_Uninitialize();
    WPP_MAIN_CB.Dpc.ProcessorHistory = 0LL;
  }
  return v12;
}
