/*
 * XREFs of _wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____::_1_::catch$3 @ 0x180300DD8
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800F1F2C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____::_1_::catch_3(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 96) = wil::ResultFromCaughtException(a1);
  return &loc_180300DBC;
}
