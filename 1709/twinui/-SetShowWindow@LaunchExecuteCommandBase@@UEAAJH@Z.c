/*
 * XREFs of ?SetShowWindow@LaunchExecuteCommandBase@@UEAAJH@Z @ 0x1800B8760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall LaunchExecuteCommandBase::SetShowWindow(CActivatedEventArgsBase *this, unsigned int value)
{
  HIDWORD(this->marshaller_.ptr_) = value;
  return 0LL;
}
