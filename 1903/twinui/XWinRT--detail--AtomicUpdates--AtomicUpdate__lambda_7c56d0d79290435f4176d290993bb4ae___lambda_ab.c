/*
 * XREFs of XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_7c56d0d79290435f4176d290993bb4ae___lambda_ab6e6cb28eb8d68103594b9f3fbd2147___ @ 0x18015049C
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::UI::StartScreen::JumpListItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::UI::StartScreen::JumpListItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::UI::StartScreen::JumpListItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_e429cb83b18db050e318dd0b626cb0f2___lambda_ab6e6cb28eb8d68103594b9f3fbd2147___ @ 0x180150AD0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180150AD0.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_a27d4a28a69e609d8a656dd547179c8e___lambda_a48c5e3dfac3d77b8cb80be38d1ed481___ @ 0x1801D4ED8 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801D4ED8.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     _lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator() @ 0x180155DC0 (_lambda_c3f384a1b61aefd3247eaf73202c81e8_--operator().c)
 */

__int64 __fastcall XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_7c56d0d79290435f4176d290993bb4ae___lambda_ab6e6cb28eb8d68103594b9f3fbd2147___(
        unsigned int *pValue,
        const Windows::Foundation::Collections::Internal::SimpleVectorIterator<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::Vector<Windows::UI::StartScreen::JumpListItem *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,Windows::Foundation::Collections::Internal::VectorOptions<Windows::UI::StartScreen::JumpListItem *,0,1,0> >,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::UI::StartScreen::JumpListItem *>,XWinRT::IntVersionTag,1>::GetMany::__l2::<lambda_e429cb83b18db050e318dd0b626cb0f2>::()::__l2::<lambda_7c56d0d79290435f4176d290993bb4ae> *op,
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
    lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator()(undo, v9, v8);
  }
  return (unsigned int)v8;
}
