/*
 * XREFs of ??1EnterpriseData@Diagnostics@Microsoft@@QEAA@XZ @ 0x180072938
 * Callers:
 *     ??1?$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U?$default_delete@VEnterpriseData@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180014C38 (--1-$unique_ptr@VEnterpriseData@Diagnostics@Microsoft@@U-$default_delete@VEnterpriseData@Diagnos.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ @ 0x18004C880 (-_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x180050F2C (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x180054F10 (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ??1?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800B1188 (--1-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@Diagnostics.c)
 */

void __fastcall Microsoft::Diagnostics::EnterpriseData::~EnterpriseData(Microsoft::Diagnostics::EnterpriseData *this)
{
  __int64 v2; // rsi
  void *v3; // rdx
  Concurrency::details::_RefCounter *v4; // rcx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  std::wstring::_Tidy_deallocate((__int64)this + 648);
  v2 = *((_QWORD *)this + 79);
  if ( v2 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v2 + 152));
    SRWLock = (PSRWLOCK)(v2 + 152);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 148), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v2, v3);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  v4 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 78);
  if ( v4 )
    Concurrency::details::_RefCounter::_Destroy(v4);
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>((Microsoft::Diagnostics::EnterpriseData *)((char *)this + 312));
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::~DynamicConfig<std::wstring>(this);
}
