/*
 * XREFs of _wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae____::_1_::catch$2 @ 0x1802F00B5
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180114A18 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 88) = wil::ResultFromCaughtException(a1);
  return &loc_1802F0094;
}
