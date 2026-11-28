/*
 * XREFs of _wil::ResultFromException__lambda_d6fae824db27f56d69acb961d43be73a____::_1_::catch$1 @ 0x1800C9008
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180114A18 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_d6fae824db27f56d69acb961d43be73a____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800C8FFE;
}
