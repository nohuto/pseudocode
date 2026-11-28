/*
 * XREFs of _lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_::operator() @ 0x18019735C
 * Callers:
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageFolder___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageFolder____XWinRT::InterfaceLifetimeTraits_Windows::Foundation::Collections::Internal::DefaultVectorOptions_Windows::Storage::IStorageFolder______XWinRT::IntVersionTag_::Do__lambda_1f5eb0e7f6090ef5781c04a4c77f490f___lambda_c3f384a1b61aefd3247eaf73202c81e8___ @ 0x180196260 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_180196260.c)
 *     ?GetMany@?$SimpleVectorIterator@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@V?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@UIntVersionTag@XWinRT@@$0A@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@PEAI@Z @ 0x180197DA0 (-GetMany@-$SimpleVectorIterator@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Securit.c)
 *     XWinRT::detail::AtomicUpdates::AtomicUpdate__lambda_20fe710989b421f1e91e2d307dab00a0___lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b___ @ 0x1801B7328 (XWinRT--detail--AtomicUpdates--AtomicUpdate__lambda_20fe710989b421f1e91e2d307dab00a0___lambda_3e.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_a27d4a28a69e609d8a656dd547179c8e___lambda_a48c5e3dfac3d77b8cb80be38d1ed481___ @ 0x1801B75D0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801B75D0.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem___1_1_0____XWinRT::IntVersionTag_::Do__lambda_e1426d5b91dd2a60beb35ec9078aeded___lambda_eaea52b35fc4badf50dac0140a051521___ @ 0x1801B7838 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1801B7838.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_83ff678c2061d8e8b97e98258ce50d41___lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b___ @ 0x1802187F4 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1802187F4.c)
 *     XWinRT::detail::InvalidationChecker_Windows::Foundation::Collections::Internal::Vector_Windows::Storage::IStorageItem___Windows::Foundation::Collections::Internal::DefaultEqualityPredicate_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::DefaultLifetimeTraits_Windows::Storage::IStorageItem____Windows::Foundation::Collections::Internal::VectorOptions_Windows::Storage::IStorageItem___0_1_0____XWinRT::IntVersionTag_::Do__lambda_a86705085e17fbb0c4e9e76490d68e76___lambda_365a7e0263fdbe390b94ec29a4c4ee55___ @ 0x1802188D0 (XWinRT--detail--InvalidationChecker_Windows--Foundation--Collections--Internal--Vec_ea_1802188D0.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18008C99C (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 */

_DWORD **__fastcall lambda_3ee4c05ef7d6a7a6f640962c9cfeaa4b_::operator()(_QWORD **a1)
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
