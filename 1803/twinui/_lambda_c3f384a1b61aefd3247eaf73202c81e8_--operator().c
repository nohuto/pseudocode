/*
 * XREFs of _lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator() @ 0x1801446AC
 * Callers:
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_5ccfba31d591b2bea6867b6bf89ad8b7___lambda_741a680451304bec29dc70609604352a___ @ 0x1800D7D34 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_5ccfba31d591b2bea6867b6bf89ad8b7___lambda_74.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IUnknown_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_21774f670d0bb95509b69abbbbb5967e___lambda_741a680451304bec29dc70609604352a___ @ 0x1800D8618 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vector_IUnknown_.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@PEAI@Z @ 0x180160190 (-GetMany@-$SimpleVectorIterator@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Securit.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_b2d098bccea7dad05c51bccc05e97d2d___lambda_eaea52b35fc4badf50dac0140a051521___ @ 0x180161358 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180161358.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem_____ptr64_1_1_0____XWinRT::IntVersionTag_::Do__lambda_57066d854574134608ed42ca19ef7f2d___lambda_a48c5e3dfac3d77b8cb80be38d1ed481___ @ 0x1801614B8 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801614B8.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_IUnknown_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_IUnknown_____ptr64__Windows::Foundation::Collections::Internal::VectorOptions_IUnknown_____ptr64_0_1_0____XWinRT::IntVersionTag_::Do__lambda_3a09bb0000f1c93f2576b322b958cebb___lambda_1c843a226581ef40e7941feac8366515___ @ 0x1801C0ED8 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801C0ED8.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder_____ptr64_Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder_____ptr64__XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder_____ptr64____XWinRT::IntVersionTag_::Do__lambda_04d3f8d1e1e136d751d4fc7ddb7612b0___lambda_c3f384a1b61aefd3247eaf73202c81e8___ @ 0x1802B9718 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1802B9718.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x180143C78 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

_DWORD **__fastcall lambda_c3f384a1b61aefd3247eaf73202c81e8_::operator()(_QWORD **a1)
{
  _DWORD **result; // rax
  __int64 v2; // rsi
  _DWORD *v4; // rdx

  result = (_DWORD **)*a1;
  v2 = 0LL;
  v4 = (_DWORD *)**a1;
  if ( *v4 )
  {
    do
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>((__int64 *)(*a1[1] + 8 * v2));
      *(_QWORD *)(*a1[1] + 8 * v2) = 0LL;
      v2 = (unsigned int)(v2 + 1);
      result = (_DWORD **)*a1;
      v4 = (_DWORD *)**a1;
    }
    while ( (unsigned int)v2 < *v4 );
  }
  *v4 = 0;
  return result;
}
