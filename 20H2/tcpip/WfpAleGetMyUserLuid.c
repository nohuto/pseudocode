/*
 * XREFs of WfpAleGetMyUserLuid @ 0x1C013D7A0
 * Callers:
 *     IPSecCopyTokenInfoFromAleEndpt @ 0x1C024898C (IPSecCopyTokenInfoFromAleEndpt.c)
 * Callees:
 *     WfpReportError @ 0x1C00197F4 (WfpReportError.c)
 *     InitializeEndpointContextFromParentContext @ 0x1C0020730 (InitializeEndpointContextFromParentContext.c)
 *     WfpAleInsertTokenInformationByUserTokenIdIfNeeded @ 0x1C00A7660 (WfpAleInsertTokenInformationByUserTokenIdIfNeeded.c)
 */

__int64 __fastcall WfpAleGetMyUserLuid(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v4; // rdi
  __int64 inserted; // rbx
  __int64 v6; // rcx
  __int64 v7; // rcx

  v2 = 0LL;
  *a2 = ALE_LUID_NULL;
  v4 = a1;
  if ( (*(_DWORD *)(a1 + 32) & 1) == 0 )
    v4 = *(_QWORD *)(a1 + 504);
  inserted = 0LL;
  if ( (*(_DWORD *)(v4 + 32) & 0x200) == 0 )
  {
    inserted = InitializeEndpointContextFromParentContext(v4);
    if ( inserted )
      goto LABEL_12;
  }
  v6 = *(_QWORD *)(v4 + 504);
  if ( v6 )
  {
    inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded(v6);
    if ( !inserted )
    {
      v2 = *(_QWORD *)(v4 + 504);
      goto LABEL_11;
    }
LABEL_12:
    WfpReportError(inserted, (int)"WfpAleGetMyUserLuid");
    return inserted;
  }
  v7 = *(_QWORD *)(v4 + 496);
  if ( v7 )
  {
    inserted = WfpAleInsertTokenInformationByUserTokenIdIfNeeded(v7);
    if ( inserted )
      goto LABEL_12;
    v2 = *(_QWORD *)(v4 + 496);
  }
LABEL_11:
  *a2 = *(_QWORD *)(v2 + 20);
  if ( inserted )
    goto LABEL_12;
  return inserted;
}
