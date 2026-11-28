/*
 * XREFs of _wil::ResultFromException__lambda_d6fae824db27f56d69acb961d43be73a____::_1_::catch$2 @ 0x1800B0B4F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800F1F2C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_d6fae824db27f56d69acb961d43be73a____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 96) = wil::ResultFromCaughtException(a1);
  return &loc_1800B0B23;
}
