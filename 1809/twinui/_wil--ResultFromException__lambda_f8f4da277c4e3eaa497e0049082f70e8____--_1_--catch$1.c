/*
 * XREFs of _wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8____::_1_::catch$1 @ 0x180300EDC
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800F1F2C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180300ED2;
}
