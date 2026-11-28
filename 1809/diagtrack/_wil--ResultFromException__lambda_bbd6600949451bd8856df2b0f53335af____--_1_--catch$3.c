/*
 * XREFs of _wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af____::_1_::catch$3 @ 0x1800C9FE4
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_bbd6600949451bd8856df2b0f53335af____::_1_::catch_3(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800C9FDA;
}
