/*
 * XREFs of _wil::ResultFromException__lambda_fe37711af8599045e44b7abdc274365d____::_1_::catch$1 @ 0x180053FAB
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180090D68 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_fe37711af8599045e44b7abdc274365d____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180053FA1;
}
