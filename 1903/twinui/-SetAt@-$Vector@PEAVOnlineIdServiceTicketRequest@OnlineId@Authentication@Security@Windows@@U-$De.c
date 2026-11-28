/*
 * XREFs of ?SetAt@?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@UEAAJIPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@5@@Z @ 0x1801B8110
 * Callers:
 *     <none>
 * Callees:
 *     ?RaiseEvent@?$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Collections@Foundation@Windows@@SAJZZ @ 0x18004AC2C (-RaiseEvent@-$VectorOptions@PEAVFeedbackItem@Feedback@Internal@Windows@@$0A@$00$0A@@Internal@Col.c)
 *     ??0?$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ @ 0x18006B728 (--0-$ReentrancyGuard@$0A@@detail@XWinRT@@QEAA@ZZ.c)
 *     ?Write@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A9DFC (-Write@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180155564 (--1-$LockHolder@VComLock@XWinRT@@UAcquireWrite@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ??$?0PEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@?$AutoValue@PEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@@XWinRT@@QEAA@AEBQEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@PEAJ@Z @ 0x1801B5430 (--$-0PEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@-$AutoValue@PE.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::SetAt(
        Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> > *this,
        unsigned int index,
        Windows::Storage::IStorageFolder *value)
{
  __int64 v4; // r14
  int v5; // edi
  Windows::Storage::IStorageFolder **paT; // rcx
  Windows::Storage::IStorageFolder *v7; // rax
  Windows::Storage::IStorageFolder *v8; // rbx
  XWinRT::AutoValue<Windows::Storage::IStorageFolder *,XWinRT::InterfaceLifetimeTraits> sNewValue; // [rsp+30h] [rbp-20h] BYREF
  XWinRT::AutoValue<Windows::Storage::IStorageFolder *,XWinRT::InterfaceLifetimeTraits> sOldValue; // [rsp+38h] [rbp-18h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite> acquired; // [rsp+40h] [rbp-10h] BYREF
  Windows::Storage::IStorageFolder *v13; // [rsp+80h] [rbp+30h] BYREF
  Windows::Storage::IStorageFolder *tTmp; // [rsp+88h] [rbp+38h] BYREF

  v13 = value;
  LODWORD(tTmp) = 0;
  sOldValue._value = 0LL;
  v4 = index;
  XWinRT::AutoValue<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::AutoValue<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>(
    &sNewValue,
    &v13,
    (HRESULT *)&tTmp);
  v5 = (int)tTmp;
  if ( (int)tTmp >= 0 )
  {
    XWinRT::SerializingLockPolicy::Write(&acquired, &this->_comLock, (HRESULT *)&tTmp);
    v5 = (int)tTmp;
    if ( (int)tTmp >= 0 )
    {
      if ( (unsigned int)v4 >= this->_uSize )
      {
        v5 = -2147483637;
        RoOriginateError(2147483659LL, 0LL);
      }
      if ( v5 >= 0 )
      {
        XWinRT::detail::ReentrancyGuard<0>::ReentrancyGuard<0>((XWinRT::detail::ReentrancyGuard<0> *)&tTmp);
        v5 = 0;
        if ( memmove_s(&tTmp, 8uLL, &this->_paT[v4], 8uLL) )
        {
          v5 = -2147418113;
          RoOriginateError(2147549183LL, 0LL);
        }
        else
        {
          paT = this->_paT;
          v7 = sNewValue._value;
          sNewValue._value = 0LL;
          paT[v4] = v7;
          ++this->_iVersion;
          v8 = tTmp;
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&sOldValue._value);
          sOldValue._value = v8;
        }
      }
    }
    XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireWrite>(&acquired);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&sNewValue._value);
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&sOldValue._value);
  if ( v5 >= 0 )
    return (unsigned int)Windows::Foundation::Collections::Internal::VectorOptions<Windows::Internal::Feedback::FeedbackItem *,0,1,0>::RaiseEvent();
  return (unsigned int)v5;
}
