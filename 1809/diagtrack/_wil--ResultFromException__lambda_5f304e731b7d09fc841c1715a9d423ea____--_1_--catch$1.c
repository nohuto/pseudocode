/*
 * XREFs of _wil::ResultFromException__lambda_5f304e731b7d09fc841c1715a9d423ea____::_1_::catch$1 @ 0x1800202A0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_5f304e731b7d09fc841c1715a9d423ea____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180020296;
}
