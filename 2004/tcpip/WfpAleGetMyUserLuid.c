/*
 * XREFs of WfpAleGetMyUserLuid @ 0x1C0185124
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C024698C (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     InitializeEndpointContextFromParentContext @ 0x1C0016210 (InitializeEndpointContextFromParentContext.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 */

__int64 __fastcall WfpAleGetMyUserLuid(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  _QWORD *v5; // rcx
  _QWORD *v6; // rax

  v3 = a1;
  if ( (*(_DWORD *)(a1 + 32) & 1) == 0 )
    v3 = *(_QWORD *)(a1 + 504);
  v4 = 0LL;
  if ( (*(_DWORD *)(v3 + 32) & 0x200) == 0 )
  {
    v4 = InitializeEndpointContextFromParentContext(v3);
    if ( v4 )
      goto LABEL_10;
  }
  v5 = *(_QWORD **)(v3 + 504);
  if ( v5 )
  {
    *a2 = *v5;
  }
  else
  {
    v6 = *(_QWORD **)(v3 + 496);
    if ( v6 )
      *a2 = *v6;
  }
  if ( v4 )
LABEL_10:
    WfpReportError(v4, (int)"WfpAleGetMyUserLuid");
  return v4;
}
