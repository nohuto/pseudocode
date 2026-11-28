/*
 * XREFs of _wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437____::_1_::catch$1 @ 0x180112DD9
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180114A18 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180112DBE;
}
