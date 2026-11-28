/*
 * XREFs of _wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc____::_1_::catch$2 @ 0x1802ABC68
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801122B8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 88) = wil::ResultFromCaughtException(a1);
  return &loc_1802ABC4C;
}
