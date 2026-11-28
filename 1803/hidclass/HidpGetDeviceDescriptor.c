/*
 * XREFs of HidpGetDeviceDescriptor @ 0x1C0028038
 * Callers:
 *     AllocDeviceResources @ 0x1C00296DC (AllocDeviceResources.c)
 * Callees:
 *     TraceLoggingIrpIoctlFailed @ 0x1C0007E38 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C0007F20 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000A3A8 (TraceLoggingIoAllocateIrpFailed.c)
 *     HidpCallDriverSynchronous @ 0x1C0026BB8 (HidpCallDriverSynchronous.c)
 *     GetHIDRawReportDescriptor @ 0x1C0027D24 (GetHIDRawReportDescriptor.c)
 */

__int64 __fastcall HidpGetDeviceDescriptor(__int64 *a1)
{
  __int64 *v1; // rbx
  PIRP Irp; // rax
  ULONGLONG v4; // rdx
  _IRP *v5; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  _IO_STACK_LOCATION *v7; // rcx
  __int64 v8; // rcx
  unsigned int HIDRawReportDescriptor; // ebx
  const char *v10; // r8
  __int64 v11; // rdx
  ULONGLONG v12; // rdx

  v1 = a1 + 2;
  Irp = IoAllocateIrp(*(_BYTE *)(*a1 + 76), 0);
  v5 = Irp;
  if ( !Irp )
  {
    HIDRawReportDescriptor = -1073741670;
    TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)*(char *)(*a1 + 76), v4);
    return HIDRawReportDescriptor;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 15;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720899;
  Irp->UserBuffer = v1;
  CurrentStackLocation[-1].Parameters.CreatePipe.Parameters = 0LL;
  CurrentStackLocation[-1].Parameters.Read.Length = 9;
  if ( (unsigned int)HidpCallDriverSynchronous(*a1, Irp) )
  {
    v12 = 720899LL;
    goto LABEL_12;
  }
  if ( v5->IoStatus.Information != 9 )
  {
    v10 = "Returned size invalid";
    v11 = 720899LL;
    v8 = (__int64)a1;
    goto LABEL_10;
  }
  v7 = v5->Tail.Overlay.CurrentStackLocation;
  v7[-1].Parameters.Read.ByteOffset.LowPart = 720935;
  v5->UserBuffer = (char *)a1 + 28;
  v7[-1].Parameters.Read.Length = 32;
  if ( (int)HidpCallDriverSynchronous(*a1, v5) < 0 )
  {
    v12 = 720935LL;
LABEL_12:
    TraceLoggingIrpIoctlFailedWithStatus((const struct _TlgProvider_t *)a1, v12);
    HIDRawReportDescriptor = -1073741668;
    goto LABEL_13;
  }
  v8 = (__int64)a1;
  if ( *((_BYTE *)v1 + 6) != 34 )
  {
    v10 = "Returned non-report descriptor";
    v11 = 720935LL;
LABEL_10:
    HIDRawReportDescriptor = -1073741668;
    TraceLoggingIrpIoctlFailed(v8, v11, (__int64)v10);
    goto LABEL_13;
  }
  HIDRawReportDescriptor = GetHIDRawReportDescriptor((__int64)a1, v5, *(unsigned __int16 *)((char *)v1 + 7));
LABEL_13:
  IoFreeIrp(v5);
  return HIDRawReportDescriptor;
}
