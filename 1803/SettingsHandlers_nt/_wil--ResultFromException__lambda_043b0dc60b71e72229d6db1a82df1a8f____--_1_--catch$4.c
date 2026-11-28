/*
 * XREFs of _wil::ResultFromException__lambda_043b0dc60b71e72229d6db1a82df1a8f____::_1_::catch$4 @ 0x18004D042
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180090D68 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_043b0dc60b71e72229d6db1a82df1a8f____::_1_::catch_4(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 128) = wil::ResultFromCaughtException(a1);
  return &loc_18004D028;
}
