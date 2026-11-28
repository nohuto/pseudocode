/*
 * XREFs of IPSecValidateIPSecSa @ 0x1C024E3B4
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x1C019B0F4 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x1C023AD54 (IPSecAddOutboundSa.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0174EB8 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     BfeIPsecIdValidate @ 0x1C01A08C0 (BfeIPsecIdValidate.c)
 *     IPSecValidateRequestedOperations @ 0x1C024E490 (IPSecValidateRequestedOperations.c)
 */

__int64 __fastcall IPSecValidateIPSecSa(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  __int64 v4; // rdi
  __int64 v5; // rbx

  v3 = *(_DWORD *)(a2 + 116);
  v4 = a1;
  if ( a3 )
  {
    if ( v3 != 2 )
      goto LABEL_16;
  }
  else if ( v3 != 1 )
  {
LABEL_16:
    v5 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecValidateIPSecSa", -1073741811);
    goto LABEL_17;
  }
  v5 = IPSecValidateRequestedOperations(*(_QWORD *)(a1 + 32), *(unsigned int *)(a1 + 48));
  if ( v5 )
  {
LABEL_18:
    WfpReportErrorIPSec(v5, "IPSecValidateIPSecSa");
    return v5;
  }
  if ( EvaluateCurrentState((unsigned int **)&g_Feature_1204264250_62631887_FeatureDescriptorDetails)
    && *(_DWORD *)(v4 + 48) > 1u
    && *(_DWORD *)(v4 + 112) == 4
    && (*(_WORD *)(v4 + 124) || *(_WORD *)(v4 + 126))
    || *(_DWORD *)(v4 + 16) >= 0x2A300u
    || *(_DWORD *)(v4 + 52) >= 0x2A300u )
  {
    goto LABEL_16;
  }
  a1 = *(_QWORD *)(v4 + 64);
  if ( a1 )
  {
    v5 = BfeIPsecIdValidate(a1);
    if ( v5 )
      goto LABEL_18;
  }
  if ( *(int *)(v4 + 112) > 6 )
    goto LABEL_16;
LABEL_17:
  if ( v5 )
    goto LABEL_18;
  return v5;
}
