/*
 * XREFs of _wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb____::_1_::catch$1 @ 0x180255A94
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18009D1F8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_71a3d1a16b2fad9baf4fbf1577913bcb____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180255A8A;
}
