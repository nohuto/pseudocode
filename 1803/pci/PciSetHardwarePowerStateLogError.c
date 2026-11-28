/*
 * XREFs of PciSetHardwarePowerStateLogError @ 0x1C001671C
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C00026E8 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C0036F38 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     WPP_RECORDER_SF_Dq @ 0x1C0001E80 (WPP_RECORDER_SF_Dq.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     PciVerifierRetrieveFailureData @ 0x1C0009478 (PciVerifierRetrieveFailureData.c)
 */

_DWORD *__fastcall PciSetHardwarePowerStateLogError(__int64 a1, int a2)
{
  _DWORD *result; // rax
  int v5; // r8d
  _DWORD *v6; // rdi
  __int64 v7; // rcx
  int v8; // edx

  WPP_RECORDER_SF_DD(
    *(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL),
    2u,
    6u,
    0x1Fu,
    (__int64)&WPP_e14dae9ced483182384b9d49281fe698_Traceguids,
    *(_DWORD *)(a1 + 28) & 0x1F,
    (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5);
  result = PciVerifierRetrieveFailureData(2);
  v6 = result;
  if ( result )
  {
    v7 = *(_QWORD *)(a1 + 80);
    v8 = *(_DWORD *)(v7 + 244);
    LOBYTE(v8) = 4;
    WPP_RECORDER_SF_Dq(*(_QWORD *)(v7 + 776), v8, v5, 32);
    return (_DWORD *)VfFailDeviceNode(
                       *(_QWORD *)(a1 + 64),
                       246LL,
                       2LL,
                       (unsigned int)v6[1],
                       v6 + 2,
                       *((_QWORD *)v6 + 2),
                       "%DevObj%Ulong",
                       *(_QWORD *)(a1 + 64),
                       a2 - 1);
  }
  return result;
}
