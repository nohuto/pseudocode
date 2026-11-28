/*
 * XREFs of _wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb____::_1_::catch$1 @ 0x1803B057C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801122B8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_39f21a691833c7decb250beae2b680cb____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1803B0572;
}
