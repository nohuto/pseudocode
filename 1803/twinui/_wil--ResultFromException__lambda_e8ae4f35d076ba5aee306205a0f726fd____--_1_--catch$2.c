/*
 * XREFs of _wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd____::_1_::catch$2 @ 0x18035CF3F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18009D1F8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 96) = wil::ResultFromCaughtException(a1);
  return &loc_18035CF28;
}
