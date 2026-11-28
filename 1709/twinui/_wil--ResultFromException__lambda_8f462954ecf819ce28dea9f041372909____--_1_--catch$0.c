/*
 * XREFs of _wil::ResultFromException__lambda_8f462954ecf819ce28dea9f041372909____::_1_::catch$0 @ 0x18010FA50
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18016492C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_8f462954ecf819ce28dea9f041372909____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException();
  return &_LN7_0;
}
