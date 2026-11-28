/*
 * XREFs of HidpPdoRequestDIrp @ 0x1C000A2C0
 * Callers:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C000A064 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C000A460 (HidpFdoSendDxIrpsToAllPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqd @ 0x1C000AF00 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C0013D00 (WPP_RECORDER_SF_qdqLd.c)
 */

NTSTATUS __fastcall HidpPdoRequestDIrp(__int64 a1, POWER_STATE a2, REQUEST_POWER_COMPLETE *a3)
{
  __int64 v6; // rdi
  int v7; // edx
  NTSTATUS result; // eax
  int v9; // edx

  v6 = *(_QWORD *)(a1 + 64) + 32LL;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(*(_QWORD *)(a1 + 64) + 600LL), (PVOID)0x50444954, File, 1u, 0x20u) < 0 )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v7) = 5;
      result = WPP_RECORDER_SF_qdqd(
                 *(_QWORD *)(v6 + 600),
                 v7,
                 9,
                 14,
                 (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
                 *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                 *(_DWORD *)(a1 + 8),
                 *(_QWORD *)(a1 + 48),
                 LOBYTE(a2.SystemState) - 1);
    }
    goto LABEL_10;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v6 + 600),
      v7,
      9,
      12,
      (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      LOBYTE(a2.SystemState) - 1);
  }
  result = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 48), 2u, a2, a3, (PVOID)v6, 0LL);
  if ( result < 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v9) = 5;
      result = WPP_RECORDER_SF_qdqLd(
                 *(_QWORD *)(v6 + 600),
                 v9,
                 9,
                 13,
                 (__int64)&WPP_b96b5e8109cf3b7706f672fc8d03121c_Traceguids,
                 *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                 *(_DWORD *)(a1 + 8),
                 *(_QWORD *)(a1 + 48),
                 LOBYTE(a2.SystemState) - 1,
                 result);
    }
LABEL_10:
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 392));
  }
  return result;
}
