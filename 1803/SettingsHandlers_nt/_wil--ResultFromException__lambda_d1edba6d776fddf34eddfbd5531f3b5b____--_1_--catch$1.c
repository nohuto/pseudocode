/*
 * XREFs of _wil::ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b____::_1_::catch$1 @ 0x18010D9DD
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180090D68 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_d1edba6d776fddf34eddfbd5531f3b5b____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return &loc_18010D9D2;
}
