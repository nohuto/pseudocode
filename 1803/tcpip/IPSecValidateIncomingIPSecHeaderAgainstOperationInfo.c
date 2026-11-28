/*
 * XREFs of IPSecValidateIncomingIPSecHeaderAgainstOperationInfo @ 0x1C0217CE0
 * Callers:
 *     IPSecDoCommonPerTransformInitInboundProcessing @ 0x1C0215E44 (IPSecDoCommonPerTransformInitInboundProcessing.c)
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0143394 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C01433A8 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPSecValidateIncomingIPSecHeaderAgainstOperationInfo(__int64 a1, int *a2, unsigned int a3)
{
  int v3; // eax
  __int64 v4; // rbx
  int v6; // edi

  v3 = *a2;
  v4 = 0LL;
  v6 = a1;
  if ( (_DWORD)a1 == 50 )
  {
    if ( (unsigned int)(v3 - 2) > 2 )
      goto LABEL_7;
LABEL_6:
    if ( a2[1] == a3 )
      return v4;
    goto LABEL_7;
  }
  if ( (_DWORD)a1 != 51 || v3 == 1 )
    goto LABEL_6;
LABEL_7:
  v4 = WfpReportAppErrorAsNtStatus(a1, (int)"IPSecValidateIncomingIPSecHeaderAgainstOperationInfo", -1070202877);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_9a8b887a08af3ec8a8896d3e4c41cd1a_Traceguids,
        _byteswap_ulong(a3));
    }
    if ( v6 == 50 )
    {
      _InterlockedIncrement(&dword_1C01E5C7C);
    }
    else if ( v6 == 51 )
    {
      _InterlockedIncrement(&dword_1C01E5C90);
    }
    _InterlockedIncrement(&dword_1C01E5CA0);
    WfpReportErrorIPSec(v4, "IPSecValidateIncomingIPSecHeaderAgainstOperationInfo");
  }
  return v4;
}
