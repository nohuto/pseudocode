/*
 * XREFs of _wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98____::_1_::catch$3 @ 0x18009B1F1
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18009D1F8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98____::_1_::catch_3(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18009B1D5;
}
