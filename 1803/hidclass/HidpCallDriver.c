/*
 * XREFs of HidpCallDriver @ 0x1C0007600
 * Callers:
 *     HidpCallDriverAsynchronous @ 0x1C0007738 (HidpCallDriverAsynchronous.c)
 *     HidpIrpMajorDefault @ 0x1C0007770 (HidpIrpMajorDefault.c)
 *     HidpSubmitInterruptRead @ 0x1C0009FDC (HidpSubmitInterruptRead.c)
 *     HidpWriteReport @ 0x1C000D768 (HidpWriteReport.c)
 *     ReadPolledDevice @ 0x1C0010C28 (ReadPolledDevice.c)
 *     HidpFdoPower @ 0x1C0012BC8 (HidpFdoPower.c)
 *     HidpFdoSendIdleIrpWorker @ 0x1C0015B40 (HidpFdoSendIdleIrpWorker.c)
 *     HidpFdoEnqueuePdoDeviceResetNotification @ 0x1C0018ACC (HidpFdoEnqueuePdoDeviceResetNotification.c)
 *     HidpCallDriverSynchronous @ 0x1C0026BB8 (HidpCallDriverSynchronous.c)
 *     HidpFdoPnp @ 0x1C0026CA8 (HidpFdoPnp.c)
 *     HidpRemoveDevice @ 0x1C002AD28 (HidpRemoveDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0003610 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_ @ 0x1C00060E8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qqcd @ 0x1C0008E1C (WPP_RECORDER_SF_qqcd.c)
 *     GetFdoExtension @ 0x1C000BA54 (GetFdoExtension.c)
 */

__int64 __fastcall HidpCallDriver(__int64 a1, ULONG_PTR a2)
{
  ULONG_PTR v2; // rdi
  unsigned __int8 *v4; // rax
  __int64 v5; // rbp
  __int64 v6; // rbx
  unsigned int v7; // esi
  _QWORD *FdoExtension; // rax
  int v9; // edx

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      a2,
      4,
      10,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  if ( (char)--*(_BYTE *)(v2 + 67) <= 0 )
    KeBugCheckEx(0x35u, v2, 0LL, 0LL, 0LL);
  v4 = (unsigned __int8 *)(*(_QWORD *)(v2 + 184) - 72LL);
  *(_QWORD *)(v2 + 184) = v4;
  v5 = *v4;
  *((_QWORD *)v4 + 5) = a1;
  v6 = *(_QWORD *)(a1 + 64);
  v7 = (*(__int64 (__fastcall **)(__int64, ULONG_PTR))(*(_QWORD *)(v6 + 40) + 8 * v5 + 32))(a1, v2);
  FdoExtension = (_QWORD *)GetFdoExtension(v6);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_qqcd(
      FdoExtension[75],
      v9,
      4,
      11,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids,
      *FdoExtension,
      v2,
      v5,
      v7);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v9) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v9,
      4,
      12,
      (__int64)&WPP_4281ad99bc4836db6f9405cfe53e411b_Traceguids);
  }
  return v7;
}
