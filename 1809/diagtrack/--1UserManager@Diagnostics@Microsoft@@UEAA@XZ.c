/*
 * XREFs of ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18009828C
 * Callers:
 *     ??_EUserManager@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800987C0 (--_EUserManager@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x18003A220 (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180063DB0 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800980F8 (--1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V?$allocator@UUserInformation@UserManager@Diagnostics@Microsoft@@@std@@@std@@AEAAXXZ @ 0x18009C7BC (-_Tidy@-$vector@UUserInformation@UserManager@Diagnostics@Microsoft@@V-$allocator@UUserInformatio.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@EU?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@E@std@@@std@@@std@@@2@0@Z @ 0x18009CA50 (-erase@-$_Tree@V-$_Tmap_traits@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocato_ea_18009CA50.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::~UserManager(Microsoft::Diagnostics::UserManager *this)
{
  void *v1; // rbx
  __int64 v3; // rdx
  Concurrency::details::_RefCounter *v4; // rcx
  PTP_TIMER *v5; // rbx
  char *v6; // rbx
  char *v7; // rsi
  char *v8; // rbx
  char *v9; // rsi
  char *v10; // rbx
  char *v11; // rsi
  char v12; // [rsp+30h] [rbp+8h] BYREF

  v1 = (void *)*((_QWORD *)this + 39);
  if ( v1 )
  {
    Microsoft::Diagnostics::PrivacyEvents::~PrivacyEvents(*((Microsoft::Diagnostics::PrivacyEvents **)this + 39));
    operator delete(v1, (const struct std::nothrow_t *)0x88);
  }
  std::_Tree<std::_Tmap_traits<std::wstring,unsigned char,std::less<void>,std::allocator<std::pair<std::wstring const,unsigned char>>,0>>::erase(
    (char *)this + 296,
    &v12,
    **((_QWORD **)this + 37));
  std::_Deallocate<16,0>(*((void **)this + 37), (const struct std::nothrow_t *)0x48);
  v4 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 36);
  if ( v4 )
    Concurrency::details::_RefCounter::_Destroy(v4);
  v5 = (PTP_TIMER *)*((_QWORD *)this + 35);
  if ( v5 )
  {
    std::_Func_class<void,>::_Tidy((__int64)(v5 + 1), v3);
    if ( *v5 )
      Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(*v5);
    operator delete(v5, (const struct std::nothrow_t *)0x48);
  }
  if ( *((_QWORD *)this + 32) )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref((__int64 *)this + 32);
  v6 = (char *)*((_QWORD *)this + 29);
  if ( v6 )
  {
    v7 = (char *)*((_QWORD *)this + 30);
    if ( v6 != v7 )
    {
      do
      {
        std::_Func_class<void,>::_Tidy((__int64)v6, v3);
        v6 += 64;
      }
      while ( v6 != v7 );
      v6 = (char *)*((_QWORD *)this + 29);
    }
    std::_Deallocate<16,0>(
      v6,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 31) - (_QWORD)v6) & 0xFFFFFFFFFFFFFFC0uLL));
    *((_QWORD *)this + 29) = 0LL;
    *((_QWORD *)this + 30) = 0LL;
    *((_QWORD *)this + 31) = 0LL;
  }
  v8 = (char *)*((_QWORD *)this + 26);
  if ( v8 )
  {
    v9 = (char *)*((_QWORD *)this + 27);
    if ( v8 != v9 )
    {
      do
      {
        std::_Func_class<void,>::_Tidy((__int64)v8, v3);
        v8 += 64;
      }
      while ( v8 != v9 );
      v8 = (char *)*((_QWORD *)this + 26);
    }
    std::_Deallocate<16,0>(
      v8,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 28) - (_QWORD)v8) & 0xFFFFFFFFFFFFFFC0uLL));
    *((_QWORD *)this + 26) = 0LL;
    *((_QWORD *)this + 27) = 0LL;
    *((_QWORD *)this + 28) = 0LL;
  }
  v10 = (char *)*((_QWORD *)this + 22);
  if ( v10 )
  {
    v11 = (char *)*((_QWORD *)this + 23);
    if ( v10 != v11 )
    {
      do
      {
        std::vector<Microsoft::Diagnostics::UserManager::UserInformation>::_Tidy(v10 + 8);
        v10 += 32;
      }
      while ( v10 != v11 );
      v10 = (char *)*((_QWORD *)this + 22);
    }
    std::_Deallocate<16,0>(
      v10,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 24) - (_QWORD)v10) & 0xFFFFFFFFFFFFFFE0uLL));
    *((_QWORD *)this + 22) = 0LL;
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
  }
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UserManager *)((char *)this + 88));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  *(_QWORD *)this = &Microsoft::Diagnostics::IEventStore::IUsageChangedCallback::`vftable';
}
