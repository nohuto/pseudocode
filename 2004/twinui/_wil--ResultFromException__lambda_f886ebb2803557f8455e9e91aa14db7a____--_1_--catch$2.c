/*
 * XREFs of _wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a____::_1_::catch$2 @ 0x1802ABD1C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801122B8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_f886ebb2803557f8455e9e91aa14db7a____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 88) = wil::ResultFromCaughtException(a1);
  return &loc_1802ABD00;
}
