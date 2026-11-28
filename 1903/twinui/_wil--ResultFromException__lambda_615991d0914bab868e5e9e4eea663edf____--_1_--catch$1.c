/*
 * XREFs of _wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf____::_1_::catch$1 @ 0x1803E253F
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180113860 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf____::_1_::catch_1(
        __int64 a1,
        __int64 a2)
{
  *(_DWORD *)(a2 + 64) = wil::ResultFromCaughtException();
  return &_LN7_77;
}
