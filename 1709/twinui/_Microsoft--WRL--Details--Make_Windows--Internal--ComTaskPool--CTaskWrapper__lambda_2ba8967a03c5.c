/*
 * XREFs of _Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8____::_1_::dtor$0 @ 0x18049A6B3
 * Callers:
 *     <none>
 * Callees:
 *     Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____ @ 0x180161AC4 (Microsoft--WRL--ComPtr_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2ba8967a03c567399bcc.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____lambda_2ba8967a03c567399bcce8a0d95babd8____::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  _QWORD *result; // rax

  result = (_QWORD *)(*(_DWORD *)(a2 + 32) & 1);
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____::_ComPtr_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2ba8967a03c567399bcce8a0d95babd8_____(*(_QWORD **)(a2 + 80));
  }
  return result;
}
