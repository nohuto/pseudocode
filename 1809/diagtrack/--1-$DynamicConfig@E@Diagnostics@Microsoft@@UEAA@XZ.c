/*
 * XREFs of ??1?$DynamicConfig@E@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800C4820
 * Callers:
 *     ??_G?$DynamicConfig@E@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800C4CC0 (--_G-$DynamicConfig@E@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$2 @ 0x1801419AA (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::EscalationWorkItem::EscalationWorkItem_::_1_::dtor$3 @ 0x1801419BA (_Microsoft--Diagnostics--EscalationWorkItem--EscalationWorkItem_--_1_--dtor$3.c)
 *     ??_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x180142340 (--_GEscalationWorkItem@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 *     ??1AotSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x18019905C (--1AotSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ETWConsumer_::_1_::dtor$4 @ 0x1801A5AF1 (_Microsoft--Diagnostics--ETWConsumer--ETWConsumer_--_1_--dtor$4.c)
 *     ??1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801A617C (--1ETWConsumer@Diagnostics@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x18006005C (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x18006403C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 *     ?UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@@Z @ 0x1800BA4EC (-UnregisterSettingsReceiver@SettingsManager@Diagnostics@Microsoft@@QEAAXAEAVISettingReceiver@23@.c)
 */

void **__fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::~DynamicConfig<unsigned char>(
        struct Microsoft::Diagnostics::ISettingReceiver *a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rsi
  void *v6; // rdx
  void **result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF

  *(_QWORD *)a1 = &Microsoft::Diagnostics::DynamicConfig<unsigned char>::`vftable';
  if ( *((_BYTE *)a1 + 208) )
  {
    if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180344F40, 0LL, 0LL) )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        310LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\dynamicconfig.cpp",
        a4);
    Microsoft::Diagnostics::SettingsManager::UnregisterSettingsReceiver(xmmword_180344F40, a1);
  }
  std::wstring::_Tidy_deallocate((__int64)a1 + 176);
  v5 = *((_QWORD *)a1 + 21);
  if ( v5 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)(v5 + 144));
    SRWLock = (PSRWLOCK)(v5 + 144);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v5 + 140), 0xFFFFFFFF) == 1 )
    {
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        &SRWLock,
        0LL);
      wil::details::registry_watcher_state::`scalar deleting destructor'((wil::details::registry_watcher_state *)v5, v6);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
  std::wstring::_Tidy_deallocate((__int64)a1 + 128);
  std::wstring::_Tidy_deallocate((__int64)a1 + 96);
  _Mtx_destroy_in_situ((struct Microsoft::Diagnostics::ISettingReceiver *)((char *)a1 + 8));
  result = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ISettingReceiver::`vftable';
  return result;
}
