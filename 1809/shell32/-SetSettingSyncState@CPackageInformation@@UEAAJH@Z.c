/*
 * XREFs of ?SetSettingSyncState@CPackageInformation@@UEAAJH@Z @ 0x1803E1920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPackageInformation::SetSettingSyncState(CPackageInformation *this, int a2)
{
  *((_DWORD *)this + 32) = 2 - (a2 != 0);
  return 0LL;
}
