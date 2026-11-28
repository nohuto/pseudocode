/*
 * XREFs of WfpAlepPolicySilentModeCalloutClassify @ 0x1C013F3D0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0085408 (WfpReportSysErrorAsNtStatus.c)
 *     IndicateAnalysisDropAudit @ 0x1C012B984 (IndicateAnalysisDropAudit.c)
 *     WPP_SF_HID @ 0x1C013F248 (WPP_SF_HID.c)
 */

__int64 __fastcall WfpAlepPolicySilentModeCalloutClassify(
        __int16 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        _DWORD *a7)
{
  __int64 v7; // rdi
  __int64 v9; // rdx
  int v11; // [rsp+28h] [rbp-10h]

  v7 = 0LL;
  if ( (a7[6] & 1) == 0 )
    return (unsigned int)v7;
  if ( *(_QWORD *)(a2 + 560) )
  {
    IndicateAnalysisDropAudit((unsigned __int16)*a1, (__int64)a1, a2, a4);
    if ( (*(_BYTE *)(a5 + 26) & 0x10) != 0 )
    {
      v9 = 4098LL;
      *a7 = 4098;
      if ( (*(_BYTE *)(a5 + 26) & 1) == 0 )
        goto LABEL_9;
    }
    else
    {
      *a7 = 4097;
      v9 = 4097LL;
    }
    a7[6] &= ~1u;
LABEL_9:
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x10000) == 0 )
    {
      return (unsigned int)v7;
    }
    v11 = v9;
    WPP_SF_HID(*((_QWORD *)WPP_GLOBAL_Control + 3), v9, a5, *a1, *(_QWORD *)a5, v11);
    goto LABEL_13;
  }
  v7 = WfpReportSysErrorAsNtStatus((__int64)a1, (int)"WfpAlepPolicySilentModeCalloutClassify", -1073741811);
LABEL_13:
  if ( v7 )
  {
    a7[6] &= ~1u;
    *a7 = 4097;
  }
  return (unsigned int)v7;
}
