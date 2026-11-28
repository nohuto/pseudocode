/*
 * XREFs of _wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c____::_1_::catch$1 @ 0x1800B6A40
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_66d653b1f037f06fbcb2c9315adf382c____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800B6A36;
}
