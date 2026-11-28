/*
 * XREFs of ?EjectPC@CShellDispatch@@UEAAJXZ @ 0x180501B30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CShellDispatch::EjectPC(CShellDispatch *this)
{
  return CShellDispatch::_TrayCommand(this, 0x19Au);
}
