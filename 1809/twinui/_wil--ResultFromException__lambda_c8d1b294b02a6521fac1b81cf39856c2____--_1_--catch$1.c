/*
 * XREFs of _wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2____::_1_::catch$1 @ 0x1800C3BFF
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800F1F2C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_180055871;
}
