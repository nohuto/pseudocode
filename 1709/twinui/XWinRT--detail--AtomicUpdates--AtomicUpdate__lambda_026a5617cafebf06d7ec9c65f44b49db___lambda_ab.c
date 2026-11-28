/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_026a5617cafebf06d7ec9c65f44b49db___lambda_ab6e6cb28eb8d68103594b9f3fbd2147___ @ 0x1802ACD80
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_93ca936718de5424e2363578205d3f8f___lambda_ab6e6cb28eb8d68103594b9f3fbd2147___ @ 0x1802AD030 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1802AD030.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     _lambda_ab6e6cb28eb8d68103594b9f3fbd2147_::operator() @ 0x1802ADEB0 (_lambda_ab6e6cb28eb8d68103594b9f3fbd2147_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_026a5617cafebf06d7ec9c65f44b49db___lambda_ab6e6cb28eb8d68103594b9f3fbd2147___(
        unsigned int *pValue,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_93ca936718de5424e2363578205d3f8f>::()::__l2::<lambda_026a5617cafebf06d7ec9c65f44b49db> *op,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_ab6e6cb28eb8d68103594b9f3fbd2147> *undo)
{
  volatile signed __int32 v3; // edi
  int v7; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  bool v10; // zf
  signed __int32 v11; // eax

  v3 = *pValue;
  while ( 1 )
  {
    v7 = (*op->pThis)->_spVector.ptr_->GetMany((*op->pThis)->_spVector.ptr_, v3, *op->capacity, *op->value, *op->actual);
    v8 = (unsigned int)v7;
    if ( v7 < 0 )
      break;
    v9 = v3 + **op->actual;
    v11 = _InterlockedCompareExchange((volatile signed __int32 *)pValue, v9, v3);
    v10 = v3 == v11;
    v3 = v11;
    if ( v10 )
      break;
    lambda_ab6e6cb28eb8d68103594b9f3fbd2147_::operator()(undo, v9, v8);
  }
  return (unsigned int)v8;
}
