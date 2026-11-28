/*
 * XREFs of _wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb____::_1_::catch$1 @ 0x1802C5BA2
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18016F0A8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_4b92d8a3d38ccfde55888d761e5863cb____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
