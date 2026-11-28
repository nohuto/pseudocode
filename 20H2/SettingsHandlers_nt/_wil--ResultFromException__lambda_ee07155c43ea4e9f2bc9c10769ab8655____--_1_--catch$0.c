/*
 * XREFs of _wil::ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____::_1_::catch$0 @ 0x18024E572
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18001765C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_ee07155c43ea4e9f2bc9c10769ab8655____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800F4C31;
}
