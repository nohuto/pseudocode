/*
 * XREFs of __lambda_751341b423e19cb2620ad3677ac2d76b_::operator()_::_1_::catch$0 @ 0x1802E08C1
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18009D1F8 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_751341b423e19cb2620ad3677ac2d76b_::operator()_::_1_::catch_0(wil *a1, __int64 a2)
{
  **(_DWORD **)(*(_QWORD *)(a2 + 40) + 16LL) = wil::ResultFromCaughtException(a1);
  return &loc_1802E08A4;
}
