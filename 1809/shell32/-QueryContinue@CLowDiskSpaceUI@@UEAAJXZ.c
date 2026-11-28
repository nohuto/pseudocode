/*
 * XREFs of ?QueryContinue@CLowDiskSpaceUI@@UEAAJXZ @ 0x18020D2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentState@CLowDiskSpaceUI@@AEAA?AW4LOWDISK_STATE@@H@Z @ 0x180060F5C (-_GetCurrentState@CLowDiskSpaceUI@@AEAA-AW4LOWDISK_STATE@@H@Z.c)
 */

_BOOL8 __fastcall CLowDiskSpaceUI::QueryContinue(CLowDiskSpaceUI *this)
{
  int v1; // ebx

  v1 = *((_DWORD *)this + 8);
  return v1 != (unsigned int)CLowDiskSpaceUI::_GetCurrentState((__int64)this, 1);
}
