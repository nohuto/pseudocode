/*
 * XREFs of _wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2____::_1_::catch$1 @ 0x1802ABE01
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801122B8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_8bb2beefde6fa4b00b9db8a8ce1e20d2____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1802ABDF6;
}
