/*
 * XREFs of _wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb____::_1_::catch$2 @ 0x180027509
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x1800442A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb____::_1_::catch_2(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 80) = wil::ResultFromCaughtException(a1);
  return &loc_1800274FE;
}
