/*
 * XREFs of _wil::ResultFromException__lambda_9a93dd246f39b72e2aacde16f18c0a28____::_1_::catch$0 @ 0x18024BED5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18001764C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_9a93dd246f39b72e2aacde16f18c0a28____::_1_::catch_0(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1800F50CD;
}
