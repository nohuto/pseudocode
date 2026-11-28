/*
 * XREFs of ??1?$shared_ptr@VStringFeedbackEngineInternal@@@std@@QEAA@XZ @ 0x18001B558
 * Callers:
 *     _std::make_shared_StringFeedbackEngineInternal_Microsoft::WRL::WeakRef_&__::_1_::dtor$1 @ 0x1802356B4 (_std--make_shared_StringFeedbackEngineInternal_Microsoft--WRL--WeakRef_-__--_1_--dtor$1.c)
 *     _Windows::Internal::Feedback::CreateStringFeedbackEngineInternal_::_1_::dtor$1 @ 0x1802365BA (_Windows--Internal--Feedback--CreateStringFeedbackEngineInternal_--_1_--dtor$1.c)
 *     _StringFeedbackEngineInternal::_InitializeCapture_::_1_::dtor$7 @ 0x1802373E0 (_StringFeedbackEngineInternal--_InitializeCapture_--_1_--dtor$7.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall std::shared_ptr<StringFeedbackEngineInternal>::~shared_ptr<StringFeedbackEngineInternal>(
        std::shared_ptr<StringFeedbackEngineInternal> *this)
{
  std::_Ref_count_base *Rep; // rbx

  Rep = this->_Rep;
  if ( Rep && _InterlockedExchangeAdd((volatile signed __int32 *)&Rep->_Uses, 0xFFFFFFFF) == 1 )
  {
    Rep->_Destroy(Rep);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)&Rep->_Weaks, 0xFFFFFFFF) == 1 )
      Rep->_Delete_this(Rep);
  }
}
