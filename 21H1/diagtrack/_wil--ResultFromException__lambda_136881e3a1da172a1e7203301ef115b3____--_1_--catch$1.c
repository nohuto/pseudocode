/*
 * XREFs of _wil::ResultFromException__lambda_136881e3a1da172a1e7203301ef115b3____::_1_::catch$1 @ 0x1802AF4A3
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180175358 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall wil::ResultFromException__lambda_136881e3a1da172a1e7203301ef115b3____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return 0LL;
}
