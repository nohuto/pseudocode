/*
 * XREFs of IsProcessAnExplorer @ 0x1800A7F10
 * Callers:
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18002F470 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x180082E20 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800A7E80 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x18030B568 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x180317A00 (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x1803ACB20 (-v_AllowVerb@CTaskbandPin@@MEAAHI@Z.c)
 * Callees:
 *     ?IsShellExecutablePath@@YA_NPEBG@Z @ 0x1800A7FA0 (-IsShellExecutablePath@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

_BOOL8 IsProcessAnExplorer()
{
  int v0; // ecx
  _BOOL8 result; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_1806D68F0;
  if ( !dword_1806D68F0 )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) && IsShellExecutablePath(Filename) )
    {
      result = 1LL;
      dword_1806D68F0 = 1;
      return result;
    }
    v0 = 2;
    dword_1806D68F0 = 2;
  }
  return v0 == 1;
}
