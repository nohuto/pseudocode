/*
 * XREFs of _wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf____::_1_::catch$1 @ 0x1803AE88B
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180114A18 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf____::_1_::catch_1(
        wil *a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException(a1);
  return &loc_1803AE87B;
}
