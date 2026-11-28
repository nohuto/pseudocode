/*
 * XREFs of __lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator()_::_1_::catch$1 @ 0x1800DB14C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180113860 (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator()_::_1_::catch_1(__int64 a1, __int64 a2)
{
  **(_DWORD **)(*(_QWORD *)(a2 + 128) + 32LL) = wil::ResultFromCaughtException();
  return &_LN19;
}
