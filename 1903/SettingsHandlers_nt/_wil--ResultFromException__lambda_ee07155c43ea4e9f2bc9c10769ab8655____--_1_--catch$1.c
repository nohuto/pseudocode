/*
 * XREFs of _wil::ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____::_1_::catch$1 @ 0x18004A1B1
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800B06D0 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18004A1A7;
}
