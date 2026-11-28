/*
 * XREFs of _wil::ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7____::_1_::catch$1 @ 0x1800B6B70
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180039F10 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_fe50cb7d63a6093cf831670974ee8cd7____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800B6B66;
}
