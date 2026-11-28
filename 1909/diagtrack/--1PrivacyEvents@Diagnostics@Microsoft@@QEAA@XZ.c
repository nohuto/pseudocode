/*
 * XREFs of ??1PrivacyEvents@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008EB50
 * Callers:
 *     ??0UserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008E220 (--0UserManager@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1?$unique_ptr@VPrivacyEvents@Diagnostics@Microsoft@@U?$default_delete@VPrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18008E9EC (--1-$unique_ptr@VPrivacyEvents@Diagnostics@Microsoft@@U-$default_delete@VPrivacyEvents@Diagnosti.c)
 *     ??1UserManager@Diagnostics@Microsoft@@UEAA@XZ @ 0x18008ECE4 (--1UserManager@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x180056880 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18005AEAC (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18005ED80 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@UPersonalizationInformation@PrivacyEvents@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180093388 (-erase@-$_Tree@V-$_Tmap_traits@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@s.c)
 */

void __fastcall Microsoft::Diagnostics::PrivacyEvents::~PrivacyEvents(Microsoft::Diagnostics::PrivacyEvents *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  __int64 v3; // rdi
  void *v4; // rdx
  __int64 v5; // rdi
  void *v6; // rdx
  __int64 v7; // rdi
  void *v8; // rdx
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK v10; // [rsp+48h] [rbp+10h] BYREF
  PSRWLOCK v11; // [rsp+50h] [rbp+18h] BYREF
  char v12; // [rsp+58h] [rbp+20h] BYREF

  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 15);
  if ( v2 )
    Concurrency::details::_RefCounter::_Destroy(v2);
  v3 = *((_QWORD *)this + 14);
  if ( v3 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v3 + 152));
    SRWLock = (PSRWLOCK)(v3 + 152);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 148), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v3, v4);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  v5 = *((_QWORD *)this + 13);
  if ( v5 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v5 + 152));
    v10 = (PSRWLOCK)(v5 + 152);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 148), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v10,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v5, v6);
    }
    if ( v10 )
      ReleaseSRWLockExclusive(v10);
  }
  v7 = *((_QWORD *)this + 12);
  if ( v7 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v7 + 152));
    v11 = (PSRWLOCK)(v7 + 152);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 148), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &v11,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v7, v8);
    }
    if ( v11 )
      ReleaseSRWLockExclusive(v11);
  }
  std::_Tree<std::_Tmap_traits<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation,std::less<void>,std::allocator<std::pair<std::wstring const,Microsoft::Diagnostics::PrivacyEvents::PersonalizationInformation>>,0>>::erase(
    (char *)this + 80,
    &v12,
    **((_QWORD **)this + 10));
  std::_Deallocate<16,0>(*((void **)this + 10), 0x50uLL);
  _Mtx_destroy_in_situ(this);
}
