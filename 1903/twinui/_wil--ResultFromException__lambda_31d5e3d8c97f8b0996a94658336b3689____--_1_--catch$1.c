/*
 * XREFs of _wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689____::_1_::catch$1 @ 0x1803E2453
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180113860 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException();
  return &_LN7_75;
}
