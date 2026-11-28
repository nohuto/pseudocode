/*
 * XREFs of _wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc____::_1_::catch$3 @ 0x180255C09
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18009D1F8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_c23782c02d55fc153fabd7eee341a2cc____::_1_::catch_3(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 88) = wil::ResultFromCaughtException(a1);
  return &loc_180255BED;
}
