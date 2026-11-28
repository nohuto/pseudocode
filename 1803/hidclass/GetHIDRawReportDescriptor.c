/*
 * XREFs of GetHIDRawReportDescriptor @ 0x1C0027D24
 * Callers:
 *     HidpGetDeviceDescriptor @ 0x1C0028038 (HidpGetDeviceDescriptor.c)
 * Callees:
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0006DD8 (WPP_RECORDER_SF_qdd.c)
 *     TraceLoggingIrpIoctlFailed @ 0x1C0007E38 (TraceLoggingIrpIoctlFailed.c)
 *     TraceLoggingIrpIoctlFailedWithStatus @ 0x1C0007F20 (TraceLoggingIrpIoctlFailedWithStatus.c)
 *     WPP_RECORDER_SF_qdiDd @ 0x1C000F384 (WPP_RECORDER_SF_qdiDd.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 *     HidpCallDriverSynchronous @ 0x1C0026BB8 (HidpCallDriverSynchronous.c)
 */

__int64 __fastcall GetHIDRawReportDescriptor(__int64 a1, _IRP *a2, unsigned int a3)
{
  __int64 v3; // rsi
  _IRP *v4; // r13
  PVOID PoolWithTag; // rax
  void *v7; // r14
  int v8; // r15d
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 v10; // rdx
  int v11; // edi
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  int v15; // r9d
  __int64 v16; // rcx
  int v18; // [rsp+20h] [rbp-58h]

  v3 = a3;
  v4 = a2;
  if ( !a3 )
  {
    v11 = -1073741668;
    v14 = *(_QWORD *)a1;
    v15 = 14;
    v16 = *(_QWORD *)(a1 + 600);
    goto LABEL_15;
  }
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, a3, 0x43646948u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v11 = -1073741670;
    v14 = *(_QWORD *)a1;
    v15 = 13;
    v16 = *(_QWORD *)(a1 + 600);
LABEL_15:
    LOBYTE(a2) = 3;
    WPP_RECORDER_SF_qd(v16, (_DWORD)a2, 2, v15, (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids, v14, v11);
    return (unsigned int)v11;
  }
  memset(PoolWithTag, 0, (unsigned int)v3);
  v8 = 0;
  while ( 1 )
  {
    CurrentStackLocation = v4->Tail.Overlay.CurrentStackLocation;
    v4->UserBuffer = v7;
    CurrentStackLocation[-1].MajorFunction = 15;
    CurrentStackLocation[-1].Parameters.Read.Length = v3;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 720903;
    v11 = HidpCallDriverSynchronous(*(_QWORD *)a1, v4);
    if ( v11 < 0 )
    {
      LOBYTE(v10) = 3;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 600),
        v10,
        2,
        11,
        (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
        *(_QWORD *)a1,
        v8,
        v11);
      TraceLoggingIrpIoctlFailedWithStatus((const struct _TlgProvider_t *)a1, 0xB0007uLL);
      goto LABEL_8;
    }
    if ( v4->IoStatus.Information == v3 )
      break;
    v11 = -1073741668;
    WPP_RECORDER_SF_qdiDd(*(_QWORD *)(a1 + 600), v10, v12, v13, v18);
    TraceLoggingIrpIoctlFailed(a1, 720903LL, (__int64)"Returned length does not match");
LABEL_8:
    if ( (unsigned int)++v8 >= 3 )
      goto LABEL_11;
  }
  *(_DWORD *)(a1 + 72) = v3;
  *(_QWORD *)(a1 + 64) = v7;
LABEL_11:
  if ( v11 < 0 )
  {
    LOBYTE(v10) = 3;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v10,
      2,
      12,
      (__int64)&WPP_39007565841131ec44b503ddba76e02c_Traceguids,
      *(_QWORD *)a1,
      3);
    ExFreePoolWithTag(v7, 0);
  }
  return (unsigned int)v11;
}
