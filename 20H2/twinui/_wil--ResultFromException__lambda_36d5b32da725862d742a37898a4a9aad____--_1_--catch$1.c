/*
 * XREFs of _wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad____::_1_::catch$1 @ 0x1803AE803
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180114A18 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

void *__fastcall wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1803AE7F8;
}
