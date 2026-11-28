/*
 * XREFs of _wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689____::_1_::catch$1 @ 0x1803ADDBB
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801122B8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_31d5e3d8c97f8b0996a94658336b3689____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1803ADDB0;
}
