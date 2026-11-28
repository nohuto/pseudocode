/*
 * XREFs of ?UpdateOwnerWindow@InternalFeedbackBroker@Feedback@Internal@Windows@@UEAAJURect@Foundation@4@E@Z @ 0x18022F380
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ @ 0x18022DD80 (-HasFeedbackLogCollectionCapability@Feedback@Internal@Windows@@YAJXZ.c)
 */

__int64 __fastcall Windows::Internal::Feedback::InternalFeedbackBroker::UpdateOwnerWindow(
        Windows::Internal::Feedback::InternalFeedbackBroker *this,
        Windows::Foundation::Rect *position,
        unsigned __int8 show)
{
  HRESULT HasFeedbackLogCollectionCapability; // eax
  __int64 v7; // r8
  Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer v8; // rcx
  const char *v9; // r9
  __int64 result; // rax
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  try
  {
    HasFeedbackLogCollectionCapability = Windows::Internal::Feedback::HasFeedbackLogCollectionCapability();
    if ( HasFeedbackLogCollectionCapability < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        0x1B2u,
        "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
        HasFeedbackLogCollectionCapability);
    v8.refCount = (unsigned __int64)this->refCount_;
    v11 = (__int128)*position;
    LOBYTE(v7) = show != 0;
    (*(void (__fastcall **)(Microsoft::WRL::Details::ReferenceCountOrWeakReferencePointer, __int128 *, __int64))(*(_QWORD *)v8.refCount + 32LL))(
      v8,
      &v11,
      v7);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           0x1B5u,
                           "shell\\twinui\\feedback\\lib\\feedbackbroker.cpp",
                           v9);
  }
  return result;
}
