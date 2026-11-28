/*
 * XREFs of __lambda_4259c8943da67a4f419634f58a1493ba_::operator()_::_1_::catch$3 @ 0x180077494
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18009D1F8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_4259c8943da67a4f419634f58a1493ba_::operator()_::_1_::catch_3(wil *a1, __int64 a2)
{
  **(_DWORD **)(*(_QWORD *)(a2 + 80) + 32LL) = wil::ResultFromCaughtException(a1);
  return &loc_1800529E3;
}
