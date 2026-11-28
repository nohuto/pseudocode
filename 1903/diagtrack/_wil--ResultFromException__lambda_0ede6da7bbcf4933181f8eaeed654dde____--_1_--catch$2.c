/*
 * XREFs of _wil::ResultFromException__lambda_0ede6da7bbcf4933181f8eaeed654dde____::_1_::catch$2 @ 0x1800EB2C5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_0ede6da7bbcf4933181f8eaeed654dde____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return &loc_1800EB2BA;
}
