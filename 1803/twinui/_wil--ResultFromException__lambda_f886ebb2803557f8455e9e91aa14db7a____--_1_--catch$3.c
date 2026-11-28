/*
 * XREFs of _wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a____::_1_::catch$3 @ 0x180255A51
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18009D1F8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a____::_1_::catch_3(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 88) = wil::ResultFromCaughtException(a1);
  return &loc_180255A35;
}
