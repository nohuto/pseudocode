/*
 * XREFs of __lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator()_::_1_::catch$1 @ 0x1800E182C
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18011492C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

// positive sp value has been detected, the output may be wrong!
void *__fastcall _lambda_9f0fe283dc04705d5db8f0bd7794bdf8_::operator()_::_1_::catch_1(wil *a1, __int64 a2)
{
  **(_DWORD **)(*(_QWORD *)(a2 + 128) + 32LL) = wil::ResultFromCaughtException(a1);
  return &loc_18009E7F1;
}
