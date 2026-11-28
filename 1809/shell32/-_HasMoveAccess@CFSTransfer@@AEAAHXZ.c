/*
 * XREFs of ?_HasMoveAccess@CFSTransfer@@AEAAHXZ @ 0x180426C44
 * Callers:
 *     ?_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z @ 0x1804286CC (-_SameVolumeMoveOrRename@CFSTransfer@@AEAAJK_NPEAPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?CheckAccess@@YAJPEBGKPEAK@Z @ 0x18041F8B4 (-CheckAccess@@YAJPEBGKPEAK@Z.c)
 */

__int64 __fastcall CFSTransfer::_HasMoveAccess(const unsigned __int16 **this)
{
  unsigned int v2; // ebx
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  if ( (int)CheckAccess(this[27], 0x110000u, &v4) < 0 )
    return 0;
  if ( (v4 & 0x110000) == 0 )
    return 0;
  v2 = 1;
  if ( this[34] )
  {
    if ( (int)CheckAccess(this[33], 4u, &v4) < 0 || (v4 & 4) == 0 )
      return 0;
  }
  return v2;
}
