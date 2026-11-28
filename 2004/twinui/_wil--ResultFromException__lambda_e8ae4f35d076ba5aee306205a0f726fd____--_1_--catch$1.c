/*
 * XREFs of _wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd____::_1_::catch$1 @ 0x1803ADEF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1801122B8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_e8ae4f35d076ba5aee306205a0f726fd____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1803ADEE6;
}
