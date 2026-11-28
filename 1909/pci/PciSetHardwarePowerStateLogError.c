/*
 * XREFs of PciSetHardwarePowerStateLogError @ 0x1C00177A8
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C00096B4 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004C040 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C000A220 (WPP_RECORDER_SF_Dq.c)
 *     PciVerifierRetrieveFailureData @ 0x1C000B578 (PciVerifierRetrieveFailureData.c)
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1, int a2)
{
  int v4; // edx
  _DWORD *result; // rax
  int v6; // edx
  int v7; // r8d
  _DWORD *v8; // rdi

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v4 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v4) = 2;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
      v4,
      6,
      31,
      (__int64)&WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  result = PciVerifierRetrieveFailureData(2);
  v8 = result;
  if ( result )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(v6) = 4;
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), v6, v7, 32);
    }
    return (_DWORD *)VfFailDeviceNode(
                       *(_QWORD *)(a1 + 112),
                       246LL,
                       2LL,
                       (unsigned int)v8[1],
                       v8 + 2,
                       *((_QWORD *)v8 + 2),
                       "%DevObj%Ulong",
                       *(_QWORD *)(a1 + 112),
                       a2 - 1);
  }
  return result;
}
