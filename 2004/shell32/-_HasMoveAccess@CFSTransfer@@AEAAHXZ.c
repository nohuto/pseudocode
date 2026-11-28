/*
 * XREFs of ?_HasMoveAccess@CFSTransfer@@AEAAHXZ @ 0x1804482E4
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x180449E88 (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?CheckAccess@@YAJPEBGKPEAK@Z @ 0x18044089C (-CheckAccess@@YAJPEBGKPEAK@Z.c)
 */

__int64 __fastcall CFSTransfer::_HasMoveAccess(const unsigned __int16 **this)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)CheckAccess(this[23], 0x110000u, &v4) < 0 )
    return 0;
  if ( (v4 & 0x110000) == 0 )
    return 0;
  v2 = 1;
  if ( this[30] )
  {
    if ( (int)CheckAccess(this[29], 4u, &v4) < 0 || (v4 & 4) == 0 )
      return 0;
  }
  return v2;
}
