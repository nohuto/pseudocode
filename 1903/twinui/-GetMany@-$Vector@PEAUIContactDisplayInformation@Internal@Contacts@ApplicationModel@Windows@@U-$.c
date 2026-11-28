/*
 * XREFs of ?GetMany@?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactDisplayInformation@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1801B7050
 * Callers:
 *     <none>
 * Callees:
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800AAC78 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18013AEA4 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??1?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ @ 0x180155528 (--1-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@XWinRT@@QEAA@XZ.c)
 *     ??$Construct@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIStorageFolder@Storage@Windows@@PEAU234@@Z @ 0x1801B5658 (--$Construct@UIStorageFolder@Storage@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAPEAUIStorag.c)
 */

__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::GetMany(
        Windows::Foundation::Collections::Internal::Vector<Windows::Storage::IStorageFolder *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Storage::IStorageFolder *>,XWinRT::InterfaceLifetimeTraits,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Storage::IStorageFolder *> > *this,
        unsigned int startIndex,
        unsigned int capacity,
        Windows::Storage::IStorageFolder **value,
        unsigned int *actual)
{
  unsigned __int64 v5; // rbp
  __int64 v6; // rdi
  Windows::Storage::IStorageFolder **v7; // r14
  unsigned int v9; // esi
  unsigned int uSize; // r13d
  int v11; // ebx
  unsigned int v12; // eax
  unsigned int v13; // eax
  __int64 v14; // rax
  unsigned int i; // ecx
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead> acquired; // [rsp+20h] [rbp-48h] BYREF
  void *v18; // [rsp+70h] [rbp+8h]
  HRESULT hr; // [rsp+80h] [rbp+18h] BYREF

  v5 = capacity;
  v6 = 0LL;
  v7 = value;
  hr = 0;
  v9 = 0;
  uSize = 0;
  if ( capacity )
    memset_0(value, 0, 8LL * capacity);
  v18 = 0LL;
  *actual = 0;
  XWinRT::SerializingLockPolicy::Read(&acquired, &this->_comLock, &hr);
  if ( !this->_uDemandCopy || (v18 = operator new[](v5, &std::nothrow)) != 0LL )
  {
    v11 = hr;
  }
  else
  {
    v11 = -2147024882;
    RoOriginateError(2147942414LL, 0LL);
  }
  if ( v11 >= 0 )
  {
    uSize = this->_uSize;
    v12 = startIndex;
    if ( startIndex > uSize )
    {
      v11 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
      v12 = startIndex;
    }
    if ( v11 >= 0 && (_DWORD)v5 )
    {
      if ( this->_uDemandCopy )
      {
        do
        {
          v13 = v9 + v12;
          if ( v13 >= uSize )
            break;
          v11 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Storage::IStorageFolder>(&v7[v9], this->_paT[v13]);
          if ( v11 < 0 )
            break;
          v12 = startIndex;
          ++v9;
        }
        while ( v9 < (unsigned int)v5 );
      }
      else
      {
        do
        {
          v14 = (unsigned int)v6 + v12;
          if ( (unsigned int)v14 >= uSize )
            break;
          v11 = XWinRT::InterfaceLifetimeTraits::Construct<Windows::Storage::IStorageFolder>(&v7[v6], this->_paT[v14]);
          if ( v11 < 0 )
            break;
          v12 = startIndex;
          v6 = (unsigned int)(v6 + 1);
        }
        while ( (unsigned int)v6 < (unsigned int)v5 );
      }
    }
  }
  XWinRT::detail::LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>::~LockHolder<XWinRT::ComLock,XWinRT::detail::AcquireRead>(&acquired);
  if ( v11 < 0 )
  {
    if ( (_DWORD)v6 )
    {
      do
      {
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(v7++);
        --v6;
      }
      while ( v6 );
    }
  }
  else
  {
    if ( v9 )
    {
      for ( i = 0; i < (unsigned int)v5; ++i )
      {
        if ( i + startIndex >= uSize )
          break;
        v11 = 0;
        LODWORD(v6) = v6 + 1;
      }
    }
    *actual = v6;
  }
  operator delete(v18);
  return (unsigned int)v11;
}
