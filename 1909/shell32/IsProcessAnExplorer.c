/*
 * XREFs of IsProcessAnExplorer @ 0x180042230
 * Callers:
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18001C5F0 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800421A0 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x1800B6E94 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802DA2F8 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1802E61D0 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x180379410 (-v_AllowVerb@CTaskbandPin@@MEAAHI@Z.c)
 * Callees:
 *     ?IsShellExecutablePath@@YA_NPEBG@Z @ 0x1800422C4 (-IsShellExecutablePath@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

_BOOL8 IsProcessAnExplorer()
{
  int v0; // ecx
  _BOOL8 result; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_18067CA14;
  if ( dword_18067CA14 )
    return v0 == 1;
  if ( !GetModuleFileNameW(0LL, Filename, 0x104u) || !IsShellExecutablePath(Filename) )
  {
    v0 = 2;
    dword_18067CA14 = 2;
    return v0 == 1;
  }
  result = 1LL;
  dword_18067CA14 = 1;
  return result;
}
