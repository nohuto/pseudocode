/*
 * XREFs of _wil::ResultFromException__lambda_7c2c2b29fd7c36a4aeec8de3edd30c56____::_1_::catch$1 @ 0x1800390E1
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180096B30 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_7c2c2b29fd7c36a4aeec8de3edd30c56____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800390D7;
}
