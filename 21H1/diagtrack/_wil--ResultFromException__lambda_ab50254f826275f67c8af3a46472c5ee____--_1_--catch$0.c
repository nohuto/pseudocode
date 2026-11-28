/*
 * XREFs of _wil::ResultFromException__lambda_ab50254f826275f67c8af3a46472c5ee____::_1_::catch$0 @ 0x1802A8FDA
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180175358 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_ab50254f826275f67c8af3a46472c5ee____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 48) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
