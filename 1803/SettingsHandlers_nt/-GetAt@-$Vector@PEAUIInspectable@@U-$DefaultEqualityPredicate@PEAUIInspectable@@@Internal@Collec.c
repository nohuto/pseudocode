/*
 * XREFs of ?GetAt@?$Vector@PEAUIInspectable@@U?$DefaultEqualityPredicate@PEAUIInspectable@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUIInspectable@@@3456@U?$VectorOptions@PEAUIInspectable@@$00$00$0A@@3456@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIInspectable@@@Z @ 0x18009AD60
 * Callers:
 *     ?UpdateHistory@CImageWithHistorySetting@@IEAAXXZ @ 0x1801DBAF4 (-UpdateHistory@CImageWithHistorySetting@@IEAAXXZ.c)
 * Callees:
 *     ??$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV?$GitStorageType@UIInspectable@@@detail@1@V231@@Z @ 0x18009270C (--$Construct@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAJPEAV-$GitStorageType@UIInspectab.c)
 *     ??$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z @ 0x18009299C (--$Destroy@UIInspectable@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIInspectable@@@Z.c)
 *     ?Localize@ReferencedGitCookie@?$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspectable@@@Z @ 0x1800A46D0 (-Localize@ReferencedGitCookie@-$GitStorageType@UIInspectable@@@detail@XWinRT@@QEAAJPEAPEAUIInspe.c)
 *     ?Read@SerializingLockPolicy@XWinRT@@SA?AV?$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@detail@2@AEAVComLock@2@PEAJ@Z @ 0x1800A5574 (-Read@SerializingLockPolicy@XWinRT@@SA-AV-$LockHolder@VComLock@XWinRT@@UAcquireRead@detail@2@@de.c)
 *     ?Release@ReferencedGitCookie@?$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XWinRT@@QEAAKXZ @ 0x1800A5998 (-Release@ReferencedGitCookie@-$GitStorageType@UISettingItem@DataModel@SystemSettings@@@detail@XW.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Foundation::Collections::Internal::Vector<IInspectable *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<IInspectable *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<IInspectable *>,Windows::Foundation::Collections::Internal::VectorOptions<IInspectable *,1,1,0>>::GetAt(
        __int64 a1,
        unsigned int a2,
        __int64 *a3)
{
  __int64 v4; // r15
  __int64 v6; // rdi
  char v7; // r14
  int v8; // ebx
  RTL_SRWLOCK *v9; // rcx
  __int64 v11; // [rsp+28h] [rbp-50h] BYREF
  char v12; // [rsp+30h] [rbp-48h]
  __m128i v13; // [rsp+40h] [rbp-38h] BYREF
  RTL_SRWLOCK *v14; // [rsp+50h] [rbp-28h] BYREF
  int v15; // [rsp+80h] [rbp+8h] BYREF

  v4 = a2;
  *a3 = 0LL;
  v6 = 0LL;
  v11 = 0LL;
  v7 = 0;
  v12 = 0;
  XWinRT::SerializingLockPolicy::Read(&v14, a1 + 120, &v15);
  v8 = v15;
  if ( v15 >= 0 )
  {
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 88) )
    {
      v8 = -2147483637;
      RoOriginateError(2147483659LL, 0LL);
    }
    if ( v8 >= 0 )
    {
      XWinRT::InterfaceLifetimeTraits::Destroy<IInspectable>(a3);
      v13 = *(__m128i *)(*(_QWORD *)(a1 + 104) + 16 * v4);
      v8 = XWinRT::InterfaceLifetimeTraits::Construct<IInspectable>((__int64)&v11, &v13);
      v7 = v12;
      v6 = v11;
    }
  }
  if ( v14 )
  {
    v9 = v14 + 1;
    if ( LODWORD(v14->Ptr) == 1 )
      --LODWORD(v9->Ptr);
    else
      ReleaseSRWLockShared(v9);
  }
  if ( v8 >= 0 )
  {
    *a3 = 0LL;
    v8 = 0;
    if ( v7 )
    {
      v8 = XWinRT::detail::GitStorageType<IInspectable>::ReferencedGitCookie::Localize(v6, a3);
      if ( v8 >= 0 )
        XWinRT::detail::GitStorageType<SystemSettings::DataModel::ISettingItem>::ReferencedGitCookie::Release(v6);
    }
    else
    {
      *a3 = v6;
    }
  }
  return (unsigned int)v8;
}
