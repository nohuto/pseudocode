/*
 * XREFs of ??_GJumpListBrokeredStatics@JumpView@Shell@Internal@Windows@@UEAAPEAXI@Z @ 0x1801E9FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *__fastcall Windows::Internal::Shell::JumpView::JumpListBrokeredStatics::`scalar deleting destructor'(
        Windows::Internal::Shell::JumpView::JumpListBrokeredStatics *this,
        char a2)
{
  *((_DWORD *)this + 9) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
