/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___::_scalar_deleting_destructor_ @ 0x18030B990
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_ @ 0x18030B708 (_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_--__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7f2ecfb9a57b06503ba87c21043a2e3a___::_scalar_deleting_destructor_(
        __int64 a1,
        char a2)
{
  lambda_7f2ecfb9a57b06503ba87c21043a2e3a_::__lambda_7f2ecfb9a57b06503ba87c21043a2e3a_((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
