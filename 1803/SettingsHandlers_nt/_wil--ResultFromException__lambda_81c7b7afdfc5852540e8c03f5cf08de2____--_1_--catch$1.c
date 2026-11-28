/*
 * XREFs of _wil::ResultFromException__lambda_81c7b7afdfc5852540e8c03f5cf08de2____::_1_::catch$1 @ 0x180033735
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180090D68 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_81c7b7afdfc5852540e8c03f5cf08de2____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18003372B;
}
