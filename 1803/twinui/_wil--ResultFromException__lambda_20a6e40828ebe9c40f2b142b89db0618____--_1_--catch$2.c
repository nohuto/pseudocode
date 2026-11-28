/*
 * XREFs of _wil::ResultFromException__lambda_20a6e40828ebe9c40f2b142b89db0618____::_1_::catch$2 @ 0x18009B15D
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18009D1F8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_20a6e40828ebe9c40f2b142b89db0618____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18009B142;
}
