/*
 * XREFs of WfpAleExtractPeerNameFromFilter @ 0x1C015F5EC
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C00556E8 (WfpAleFindPeerInformationForPeerName.c)
 * Callees:
 *     WfpAleCopyPeerTargetName @ 0x1C0043510 (WfpAleCopyPeerTargetName.c)
 *     WfpReportError @ 0x1C00BA15C (WfpReportError.c)
 */

__int64 __fastcall WfpAleExtractPeerNameFromFilter(__int64 a1, __int64 *a2)
{
  __int64 v2; // rbx
  __int64 v3; // r8
  unsigned int v5; // r9d
  __int64 v6; // rdx
  __int64 v7; // rax

  v2 = 0LL;
  v3 = 0LL;
  *a2 = 0LL;
  v5 = *(_DWORD *)(a1 + 28);
  if ( v5 )
  {
    v6 = *(_QWORD *)(a1 + 32);
    while ( *(_WORD *)(v6 + 24 * v3) != 3 )
    {
      v3 = (unsigned int)(v3 + 1);
      if ( (unsigned int)v3 >= v5 )
        return v2;
    }
    v7 = WfpAleCopyPeerTargetName(
           (__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD))WfpAlepPeerInformationAllocate,
           *(_DWORD **)(v6 + 24 * v3 + 16),
           *(_DWORD **)(v6 + 24 * v3 + 16),
           0,
           1,
           a2);
    v2 = v7;
    if ( v7 )
      WfpReportError(v7, (int)"WfpAleExtractPeerNameFromFilter");
  }
  return v2;
}
