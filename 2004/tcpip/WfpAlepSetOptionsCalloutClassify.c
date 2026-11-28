/*
 * XREFs of WfpAlepSetOptionsCalloutClassify @ 0x1C013E9B0
 * Callers:
 *     <none>
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0080AD0 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall WfpAlepSetOptionsCalloutClassify(
        __int64 a1,
        const FWPS_INCOMING_METADATA_VALUES0 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _DWORD *a7)
{
  unsigned int v7; // ebx
  __int64 v9; // rsi
  int v10; // r8d
  const char *v11; // rdx
  __int64 v12; // rsi
  unsigned int v13; // edi
  NTSTATUS v14; // eax

  v7 = 0;
  *a7 = 8198;
  v9 = *(_QWORD *)(a5 + 56);
  if ( !v9 )
  {
    v10 = -1073741811;
    v11 = "WfpAlepSetOptionsCalloutClassify";
    return (unsigned int)WfpReportSysErrorAsNtStatus(a1, (int)v11, v10);
  }
  v12 = *(_QWORD *)(v9 + 72);
  v13 = 0;
  if ( *(_DWORD *)v12 )
  {
    while ( 1 )
    {
      v14 = FwpsClassifyOptionSet0(
              a2,
              *(const FWP_CLASSIFY_OPTION_TYPE *)(*(_QWORD *)(v12 + 8) + 24LL * v13),
              (const FWP_VALUE0 *)(*(_QWORD *)(v12 + 8) + 8LL + 24LL * v13));
      if ( v14 )
        break;
      if ( ++v13 >= *(_DWORD *)v12 )
        return v7;
    }
    v10 = v14;
    v11 = "FwpsClassifyOptionSet0";
    return (unsigned int)WfpReportSysErrorAsNtStatus(a1, (int)v11, v10);
  }
  return v7;
}
