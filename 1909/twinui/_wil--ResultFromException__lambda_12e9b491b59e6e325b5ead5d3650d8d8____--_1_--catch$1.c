/*
 * XREFs of _wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8____::_1_::catch$1 @ 0x18032016E
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18011492C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180320164;
}
