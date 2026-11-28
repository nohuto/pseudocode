/*
 * XREFs of _wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14____::_1_::catch$1 @ 0x1802DB98C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18011492C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_cf4a54e37f4b252ae80af3357949ac14____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1802DB982;
}
