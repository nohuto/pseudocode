/*
 * XREFs of ??_E?$CTaskWrapper@V_lambda_4168de464e83b9a5e88ad645a6002f3e_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180344E00
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_4168de464e83b9a5e88ad645a6002f3e_::__lambda_4168de464e83b9a5e88ad645a6002f3e_ @ 0x180344644 (_lambda_4168de464e83b9a5e88ad645a6002f3e_--__lambda_4168de464e83b9a5e88ad645a6002f3e_.c)
 */

_DWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_4168de464e83b9a5e88ad645a6002f3e_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_4168de464e83b9a5e88ad645a6002f3e_::__lambda_4168de464e83b9a5e88ad645a6002f3e_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
