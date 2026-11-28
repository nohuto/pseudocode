/*
 * XREFs of _wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437____::_1_::catch$1 @ 0x1800F09A5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800F1F2C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800F098A;
}
