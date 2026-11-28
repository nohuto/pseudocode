/*
 * XREFs of sub_1C003EC10 @ 0x1C003EC10
 * Callers:
 *     sub_1C003EB88 @ 0x1C003EB88 (sub_1C003EB88.c)
 * Callees:
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 */

NTSTATUS __fastcall sub_1C003EC10(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        KSPIN_LOCK *a6,
        PKINTERRUPT *a7,
        ULONG *a8)
{
  __int64 v9; // rax
  _DEVICE_OBJECT *v10; // rax
  NTSTATUS result; // eax
  _IO_CONNECT_INTERRUPT_PARAMETERS Parameters; // [rsp+20h] [rbp-50h] BYREF

  if ( !a2 || !a3 )
    return -1073741823;
  sub_1C000FAC0((__m128 *)&Parameters, 0, 0x50uLL);
  v9 = a1[1];
  Parameters.Version = 3;
  v10 = *(_DEVICE_OBJECT **)(*(_QWORD *)v9 + 280LL);
  *(_WORD *)&Parameters.MessageBased.SynchronizeIrql = 0;
  Parameters.FullySpecified.PhysicalDeviceObject = v10;
  Parameters.FullySpecified.InterruptObject = a7;
  Parameters.FullySpecified.ServiceRoutine = (PKSERVICE_ROUTINE)sub_1C0023F80;
  Parameters.FullySpecified.SpinLock = a6;
  Parameters.MessageBased.FallBackServiceRoutine = (PKSERVICE_ROUTINE)sub_1C0023E80;
  Parameters.FullySpecified.ServiceContext = a1;
  result = IoConnectInterruptEx(&Parameters);
  if ( result >= 0 )
    *a8 = Parameters.Version;
  return result;
}
