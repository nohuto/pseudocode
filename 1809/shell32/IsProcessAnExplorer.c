/*
 * XREFs of IsProcessAnExplorer @ 0x1800B8F20
 * Callers:
 *     ?_UpdateSettings@CachedShellState@@AEAAHXZ @ 0x180088F04 (-_UpdateSettings@CachedShellState@@AEAAHXZ.c)
 *     ?UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ @ 0x1800B8E90 (-UpdateForRemovedItemsAsNecessary@CPinnedList@@UEAAJXZ.c)
 *     ?_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z @ 0x1802D4868 (-_CenterWindowOverTileOwner@COperationStatusService@@AEAAXPEAUIOperationStatusTilePriv@@@Z.c)
 *     ?_UpdateSQM@COperationStatusService@@AEAAXXZ @ 0x1802E07CC (-_UpdateSQM@COperationStatusService@@AEAAXXZ.c)
 *     ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z @ 0x180374290 (-v_AllowVerb@CTaskbandPin@@MEAAHI@Z.c)
 *     ?QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18044ED00 (-QueryContextMenu@CPinnedList@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?IsShellExecutablePath@@YA_NPEBG@Z @ 0x1800B8FA4 (-IsShellExecutablePath@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 IsProcessAnExplorer()
{
  int v0; // ecx
  __int64 result; // rax
  WCHAR Filename[264]; // [rsp+20h] [rbp-228h] BYREF

  v0 = dword_18067964C;
  if ( !dword_18067964C )
  {
    if ( GetModuleFileNameW(0LL, Filename, 0x104u) && IsShellExecutablePath(Filename) )
    {
      result = 1LL;
      dword_18067964C = 1;
      return result;
    }
    v0 = 2;
    dword_18067964C = 2;
  }
  result = 1LL;
  if ( v0 != 1 )
    return 0LL;
  return result;
}
