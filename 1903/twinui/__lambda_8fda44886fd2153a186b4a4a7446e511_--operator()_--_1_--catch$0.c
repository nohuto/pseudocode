/*
 * XREFs of __lambda_8fda44886fd2153a186b4a4a7446e511_::operator()_::_1_::catch$0 @ 0x1800D9290
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180113860 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_8fda44886fd2153a186b4a4a7446e511_::operator()_::_1_::catch_0(__int64 a1, __int64 a2)
{
  **(_DWORD **)(*(_QWORD *)(a2 + 40) + 16LL) = wil::ResultFromCaughtException();
  return &_LN10_0;
}
