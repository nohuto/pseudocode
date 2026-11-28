/*
 * XREFs of ??$?0V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@?$CTaskWrapper@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@QEAA@$$QEAV_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@Z @ 0x1802D9748
 * Callers:
 *     ??$QueueTask@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@Z @ 0x1802D9BA8 (--$QueueTask@V_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18003225C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@M.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>::CTaskWrapper<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // r8
  _QWORD *v5; // rbx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((__int64)a1);
  a1[2] = 0LL;
  if ( a1 + 2 != a2 )
  {
    a1[2] = *a2;
    *a2 = 0LL;
  }
  v4 = a2 + 1;
  a1[3] = 0LL;
  if ( a1 + 3 != a2 + 1 )
  {
    a1[3] = *v4;
    *v4 = 0LL;
  }
  v5 = a2 + 2;
  a1[4] = 0LL;
  if ( a1 + 4 != v5 )
  {
    a1[4] = *v5;
    *v5 = 0LL;
  }
  *a1 = &Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7f2ecfb9a57b06503ba87c21043a2e3a_>::`vftable';
  return a1;
}
