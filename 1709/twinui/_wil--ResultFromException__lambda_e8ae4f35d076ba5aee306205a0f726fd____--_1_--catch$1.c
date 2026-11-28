/*
 * XREFs of _wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd____::_1_::catch$1 @ 0x18040A4B3
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18016492C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 96) = wil::ResultFromCaughtException();
  return &_LN7_66;
}
