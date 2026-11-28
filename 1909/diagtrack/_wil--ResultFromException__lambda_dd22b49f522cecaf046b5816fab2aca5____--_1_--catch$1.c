/*
 * XREFs of _wil::ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5____::_1_::catch$1 @ 0x180027554
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_dd22b49f522cecaf046b5816fab2aca5____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18002754A;
}
