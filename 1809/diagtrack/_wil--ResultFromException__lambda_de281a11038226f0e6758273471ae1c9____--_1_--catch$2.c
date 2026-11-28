/*
 * XREFs of _wil::ResultFromException__lambda_de281a11038226f0e6758273471ae1c9____::_1_::catch$2 @ 0x180020315
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_de281a11038226f0e6758273471ae1c9____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return &loc_18002030A;
}
