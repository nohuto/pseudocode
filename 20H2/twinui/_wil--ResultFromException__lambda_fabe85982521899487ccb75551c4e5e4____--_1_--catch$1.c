/*
 * XREFs of _wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4____::_1_::catch$1 @ 0x1800DB658
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180114A18 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_18003B376;
}
