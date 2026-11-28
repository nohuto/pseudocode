/*
 * XREFs of ?Suspend@CShellDispatch@@UEAAJXZ @ 0x18048B4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CShellDispatch::Suspend(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x199u);
}
