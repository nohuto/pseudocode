/*
 * XREFs of _wil::ResultFromException__lambda_f0de17ff2dab67cba738f5c4c0970d2b____::_1_::catch$3 @ 0x1800CA9E1
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180036840 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_f0de17ff2dab67cba738f5c4c0970d2b____::_1_::catch_3(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return &loc_1800CA9D6;
}
