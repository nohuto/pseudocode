/*
 * XREFs of PciSetHardwarePowerStateLogError @ 0x1C001B358
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C0005294 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C003C0B0 (PciSetHardwarePowerStatePassive.c)
 *     PciDeviceStartWorker @ 0x1C0040030 (PciDeviceStartWorker.c)
 * Callees:
 *     WPP_RECORDER_SF_Dq @ 0x1C0002E3C (WPP_RECORDER_SF_Dq.c)
 *     WPP_RECORDER_SF_DD @ 0x1C000724C (WPP_RECORDER_SF_DD.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0010B9C (PciVerifierRetrieveFailureData.c)
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1)
{
  _DWORD *result; // rax
  int v3; // edx
  int v4; // r8d
  _DWORD *v5; // rdi

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      2u,
      6u,
      0x1Fu,
      (__int64)&WPP_5ccef53c1c293ab0c18ecf156f9d20a7_Traceguids,
      *(_DWORD *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5);
  result = PciVerifierRetrieveFailureData(2);
  v5 = result;
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v3) = 4;
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL), v3, v4, 32);
    }
    return (_DWORD *)VfFailDeviceNode(*(_QWORD *)(a1 + 128), 246LL, 2LL, (unsigned int)v5[1]);
  }
  return result;
}
