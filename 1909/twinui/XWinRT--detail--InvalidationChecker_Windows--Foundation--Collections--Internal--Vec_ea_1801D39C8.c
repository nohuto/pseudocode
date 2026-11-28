/*
 * XREFs of XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_a27d4a28a69e609d8a656dd547179c8e___lambda_a48c5e3dfac3d77b8cb80be38d1ed481___ @ 0x1801D39C8
 * Callers:
 *     ?GetMany@?$SimpleVectorIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@V?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@UIntVersionTag@XWinRT@@$00@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControl@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801D6420 (-GetMany@-$SimpleVectorIterator@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Win.c)
 * Callees:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_7c56d0d79290435f4176d290993bb4ae___lambda_ab6e6cb28eb8d68103594b9f3fbd2147___ @ 0x180150E08 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_7c56d0d79290435f4176d290993bb4ae___lambda_ab.c)
 *     _lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator() @ 0x180155C58 (_lambda_c3f384a1b61aefd3247eaf73202c81e8_--operator().c)
 */

__int64 __fastcall XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_a27d4a28a69e609d8a656dd547179c8e___lambda_a48c5e3dfac3d77b8cb80be38d1ed481___(
        unsigned int *a1,
        __int64 a2,
        __int64 *a3,
        _QWORD **a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // r8
  int updated; // eax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v4 = *a1;
  if ( (*a1 & 0x80000000) == 0 )
  {
    v8 = *a3;
    v13[0] = &v14;
    v13[1] = a3[1];
    v13[2] = a3[2];
    v9 = a3[3];
    v10 = a3[4];
    v14 = v8;
    v13[3] = v9;
    updated = XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_7c56d0d79290435f4176d290993bb4ae___lambda_ab6e6cb28eb8d68103594b9f3fbd2147___(
                (volatile signed __int32 *)(v8 + 72),
                (__int64)v13,
                v10);
    v4 = updated;
    if ( a1[1] != *(_DWORD *)(a2 + 136) )
    {
      *a1 = -2147483636;
      if ( updated < 0 )
      {
        RoTransformError((unsigned int)updated, 2147483660LL, 0LL);
      }
      else
      {
        RoOriginateError(2147483660LL, 0LL);
        lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator()(a4);
      }
      return (unsigned int)-2147483636;
    }
  }
  else
  {
    RoOriginateError(v4, 0LL);
  }
  return v4;
}
