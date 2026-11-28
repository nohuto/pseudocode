/*
 * XREFs of NtfsIsPosixRenameAllowed @ 0x1C01E7828
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x1C0108F60 (NtfsRemoveSupersededTarget.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfGetCurrentFileInfo @ 0x1C0125A54 (TxfGetCurrentFileInfo.c)
 */

__int64 __fastcall NtfsIsPosixRenameAllowed(__int64 a1, __int64 a2, __int64 a3)
{
  int CurrentFileInfo; // esi
  int v4; // ebx
  unsigned int v8; // ebx
  __int64 v9; // r8

  CurrentFileInfo = 0;
  v4 = 0;
  if ( (*(_DWORD *)(a2 + 176) & 0x400) != 0 )
    CurrentFileInfo = TxfGetCurrentFileInfo(a1, a2, 0, 0, 0LL);
  if ( (*(_DWORD *)(a3 + 176) & 0x400) != 0 )
    v4 = TxfGetCurrentFileInfo(a1, a3, 0, 0, 0LL);
  if ( (*(_DWORD *)(a2 + 176) & 0x10000000) == 0 || CurrentFileInfo == -1610612724 || CurrentFileInfo == -1610612733 )
  {
    if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 && v4 != -1610612724 && v4 != -1610612733 )
    {
      v8 = -1073741638;
      if ( !NtfsStatusDebugFlags )
        return v8;
      v9 = 991224LL;
      goto LABEL_13;
    }
  }
  else if ( (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 || v4 == -1610612724 || v4 == -1610612733 )
  {
    v8 = -1073741565;
    if ( !NtfsStatusDebugFlags )
      return v8;
    v9 = 991219LL;
LABEL_13:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  return 0LL;
}
