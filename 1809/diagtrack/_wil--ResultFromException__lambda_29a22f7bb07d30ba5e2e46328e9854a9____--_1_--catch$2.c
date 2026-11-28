/*
 * XREFs of _wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9____::_1_::catch$2 @ 0x1800C9EB5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180043A54 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_29a22f7bb07d30ba5e2e46328e9854a9____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 112) = wil::ResultFromCaughtException(a1);
  return &loc_1800C9E9E;
}
