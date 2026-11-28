/*
 * XREFs of _wil::ResultFromException__lambda_6a2510521a3908aca73dffbf4e40a02f____::_1_::catch$0 @ 0x18010FA73
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18016492C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_6a2510521a3908aca73dffbf4e40a02f____::_1_::catch_0(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException();
  return &_LN7_1;
}
