/*
 * XREFs of _wil::ResultFromException__lambda_2fdd37983480d9b29cd1e6fa71f0f33a____::_1_::catch$10 @ 0x1801C061D
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180036840 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_2fdd37983480d9b29cd1e6fa71f0f33a____::_1_::catch_10(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 32) = wil::ResultFromCaughtException(a1);
  return &loc_1801C0605;
}
