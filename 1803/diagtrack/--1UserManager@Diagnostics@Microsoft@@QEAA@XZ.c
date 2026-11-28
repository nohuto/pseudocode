/*
 * XREFs of ??1UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072158
 * Callers:
 *     ??_GUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180072DAC (--_GUserManager@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z @ 0x180039904 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXPEAU_TP_TIMER@@@Z.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180050C10 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt@@@winrt@@AEAAXXZ @ 0x180051058 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@@impl@winrt.c)
 *     ??1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x180071BE8 (--1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18007B104 (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@EU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@E@std@@@std@@@std@@@2@0@Z @ 0x18007CB78 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@EU-.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x180154218 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::~UserManager(Microsoft::Diagnostics::UserManager *this)
{
  __int64 v2; // rdx
  Concurrency::details::_RefCounter *v3; // rcx
  PTP_TIMER *v4; // rbx
  char *v5; // rbx
  char *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rsi
  __int64 v9; // rcx
  char *v10; // rbx
  char *v11; // rsi
  char v12; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::Diagnostics::PrivacyEvents::~PrivacyEvents((Microsoft::Diagnostics::UserManager *)((char *)this + 296));
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::erase(
    (char *)this + 280,
    &v12,
    **((_QWORD **)this + 35));
  std::_Deallocate(*((char **)this + 35), 1uLL, 0x48uLL);
  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 34);
  if ( v3 )
    Concurrency::details::_RefCounter::_Destroy(v3);
  v4 = (PTP_TIMER *)*((_QWORD *)this + 33);
  if ( v4 )
  {
    std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v4 + 1);
    if ( *v4 )
      Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*v4);
    operator delete(v4);
  }
  if ( *((_QWORD *)this + 30) )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown>::type>::unconditional_release_ref((__int64 *)this + 30);
  v5 = (char *)*((_QWORD *)this + 27);
  if ( v5 )
  {
    v6 = (char *)*((_QWORD *)this + 28);
    if ( v5 != v6 )
    {
      do
      {
        std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>(v5);
        v5 += 64;
      }
      while ( v5 != v6 );
      v5 = (char *)*((_QWORD *)this + 27);
    }
    std::_Deallocate(v5, (__int64)(*((_QWORD *)this + 29) - (_QWORD)v5) >> 6, 0x40uLL);
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
    *((_QWORD *)this + 29) = 0LL;
  }
  v7 = *((_QWORD *)this + 24);
  if ( v7 )
  {
    v8 = *((_QWORD *)this + 25);
    if ( v7 != v8 )
    {
      do
      {
        v9 = *(_QWORD *)(v7 + 56);
        if ( v9 )
        {
          LOBYTE(v2) = v9 != v7;
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, v2);
          *(_QWORD *)(v7 + 56) = 0LL;
        }
        v7 += 64LL;
      }
      while ( v7 != v8 );
      v7 = *((_QWORD *)this + 24);
    }
    std::_Deallocate((char *)v7, (*((_QWORD *)this + 26) - v7) >> 6, 0x40uLL);
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
    *((_QWORD *)this + 26) = 0LL;
  }
  v10 = (char *)*((_QWORD *)this + 20);
  if ( v10 )
  {
    v11 = (char *)*((_QWORD *)this + 21);
    if ( v10 != v11 )
    {
      do
      {
        std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(v10 + 8);
        v10 += 32;
      }
      while ( v10 != v11 );
      v10 = (char *)*((_QWORD *)this + 20);
    }
    std::_Deallocate(v10, (__int64)(*((_QWORD *)this + 22) - (_QWORD)v10) >> 5, 0x20uLL);
    *((_QWORD *)this + 20) = 0LL;
    *((_QWORD *)this + 21) = 0LL;
    *((_QWORD *)this + 22) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UserManager *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
}
