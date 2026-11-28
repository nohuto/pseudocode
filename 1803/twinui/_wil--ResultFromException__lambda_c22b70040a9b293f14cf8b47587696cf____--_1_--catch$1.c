/*
 * XREFs of _wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf____::_1_::catch$1 @ 0x180128754
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18009D1F8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18012874A;
}
