/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a574ebe487f7062c766c6a425ef2d3ee___::_scalar_deleting_destructor_ @ 0x18022AE30
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a574ebe487f7062c766c6a425ef2d3ee_::__lambda_a574ebe487f7062c766c6a425ef2d3ee_ @ 0x18022AB00 (_lambda_a574ebe487f7062c766c6a425ef2d3ee_--__lambda_a574ebe487f7062c766c6a425ef2d3ee_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a574ebe487f7062c766c6a425ef2d3ee___::_scalar_deleting_destructor_(
        _DWORD *a1,
        char a2)
{
  lambda_a574ebe487f7062c766c6a425ef2d3ee_::__lambda_a574ebe487f7062c766c6a425ef2d3ee_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
