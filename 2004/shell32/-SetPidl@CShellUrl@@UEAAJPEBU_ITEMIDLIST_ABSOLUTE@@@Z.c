/*
 * XREFs of ?SetPidl@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18033D7E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Reset@CShellUrl@@QEAAJXZ @ 0x180103460 (-Reset@CShellUrl@@QEAAJXZ.c)
 */

__int64 __fastcall CShellUrl::SetPidl(CShellUrl *this, const ITEMIDLIST *a2)
{
  CShellUrl::Reset(this);
  return CShellUrl::_SetPidl(this, a2);
}
