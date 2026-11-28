/*
 * XREFs of ?GetAt@?$Vector@PEAUIStorageFolder@Storage@Windows@@U?$DefaultEqualityPredicate@PEAUIStorageFolder@Storage@Windows@@@Internal@Collections@Foundation@3@UInterfaceLifetimeTraits@XWinRT@@U?$DefaultVectorOptions@PEAUIStorageFolder@Storage@Windows@@@5673@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIStorageFolder@Storage@5@@Z @ 0x1801B6C70
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AAC78 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180155528 (--1-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ??$Construct@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIStorageFolder@Storage@Windows@@PEAU234@@Z @ 0x1801B5658 (--$Construct@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIStorag.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *>>::GetAt(
        Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> > *this,
        unsigned int index,
        Windows::Storage::IStorageFolder **returnValue)
{
  __int64 v3; // rsi
  int v6; // ebx
  HRESULT hr; // [rsp+40h] [rbp+8h] BYREF
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+50h] [rbp+18h] BYREF

  v3 = index;
  *returnValue = 0LL;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  v6 = hr;
  if ( hr >= 0 )
  {
    if ( (unsigned int)v3 >= this->_uSize )
    {
      v6 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v6 >= 0 )
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(returnValue);
      v6 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Storage::IStorageFolder>(returnValue, this->_paT[v3]);
    }
  }
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(&acquired);
  if ( v6 >= 0 )
    return 0;
  return (unsigned int)v6;
}
