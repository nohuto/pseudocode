/*
 * XREFs of ??1?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAA@XZ @ 0x180064F80
 * Callers:
 *     _std::make_shared_StringFeedbackEngineInternal_Microsoft::WRL::WeakRef_&__::_1_::dtor$1 @ 0x180234344 (_std--make_shared_StringFeedbackEngineInternal_Microsoft--WRL--WeakRef_-__--_1_--dtor$1.c)
 *     _Windows::Internal::Feedback::CreateStringFeedbackEngineInternal_::_1_::dtor$1 @ 0x18023524A (_Windows--Internal--Feedback--CreateStringFeedbackEngineInternal_--_1_--dtor$1.c)
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$7 @ 0x180236070 (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$7.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::shared_ptr<StringFeedbackEngineInternal>::~shared_ptr<StringFeedbackEngineInternal>(__int64 a1)
{
  volatile signed __int32 *v1; // rbx
  __int64 result; // rax

  v1 = *(volatile signed __int32 **)(a1 + 8);
  if ( v1 )
  {
    result = (unsigned int)_InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      (**(void (__fastcall ***)(volatile signed __int32 *))v1)(v1);
      result = (unsigned int)_InterlockedExchangeAdd(v1 + 3, 0xFFFFFFFF);
      if ( (_DWORD)result == 1 )
        return (*(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v1 + 8LL))(v1);
    }
  }
  return result;
}
