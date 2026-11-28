/*
 * XREFs of ?GetDriveFlags@CMtPtRemote@@UEAAHXZ @ 0x18046F1D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsConnected@CMtPtRemote@@AEAAHXZ @ 0x180470104 (-_IsConnected@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetDriveFlags(CMtPtRemote *this)
{
  CMtPtRemote::_IsConnected(this);
  return 1LL;
}
