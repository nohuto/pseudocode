/*
 * XREFs of _wil::ResultFromException__lambda_f37e84aaca79300e64866fb958e618ed____::_1_::catch$1 @ 0x1800EB310
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_f37e84aaca79300e64866fb958e618ed____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800EB306;
}
