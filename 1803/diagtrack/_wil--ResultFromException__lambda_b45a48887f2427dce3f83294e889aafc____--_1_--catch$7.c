/*
 * XREFs of _wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc____::_1_::catch$7 @ 0x1800AA800
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180036840 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_b45a48887f2427dce3f83294e889aafc____::_1_::catch_7(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return &loc_1800AA7F6;
}
