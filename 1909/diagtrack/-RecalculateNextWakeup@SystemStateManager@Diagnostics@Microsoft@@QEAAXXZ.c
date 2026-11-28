/*
 * XREFs of ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180098CC4
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800450B0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     _lambda_4f24afa8f8ab957d6e06eabe7b1f9464_::operator() @ 0x180095834 (_lambda_4f24afa8f8ab957d6e06eabe7b1f9464_--operator().c)
 *     _lambda_7a9b7b45bab98f9b4dfab05c5064c74b_::operator() @ 0x180095DC4 (_lambda_7a9b7b45bab98f9b4dfab05c5064c74b_--operator().c)
 *     _lambda_a6103bf0fa617ab9fdfb183b2bc9b97c_::operator() @ 0x180096050 (_lambda_a6103bf0fa617ab9fdfb183b2bc9b97c_--operator().c)
 *     _lambda_dd3e10ad22d1f8561eee7b1eebb1c790_::operator() @ 0x1800962AC (_lambda_dd3e10ad22d1f8561eee7b1eebb1c790_--operator().c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180096B4C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180097A2C (-ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180097AD4 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180098918 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18009906C (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x180099140 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800993B0 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 * Callees:
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800200D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x180098268 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800984F4 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXV?$optional@U_FILETIME@@@std@@K@Z @ 0x180098FE0 (-SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXV-$optional@U_FILETIME@@@std@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  unsigned int v2; // r14d
  DWORD dwLowDateTime; // esi
  __int64 v4; // r8
  _Mtx_t *v5; // rdx
  __int64 *v6; // rbx
  __int64 v7; // rax
  const struct Microsoft::Diagnostics::ConditionalTimer *v8; // rdx
  DWORD v9; // ecx
  int v10; // eax
  int v11; // eax
  struct _Mtx_internal_imp_t *v12; // xmm0_8
  unsigned int v13; // r14d
  unsigned int v14; // ebx
  __int64 v15; // rcx
  __int64 v16; // rdx
  _FILETIME v17; // [rsp+30h] [rbp-20h] BYREF
  int v18; // [rsp+38h] [rbp-18h]
  _Mtx_t v19; // [rsp+40h] [rbp-10h] BYREF
  int v20; // [rsp+48h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v22; // [rsp+88h] [rbp+38h] BYREF
  __int64 v23; // [rsp+90h] [rbp+40h] BYREF

  v2 = -1;
  dwLowDateTime = -1;
  if ( !*((_BYTE *)this + 224) || !Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(this) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v19,
      (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
    v6 = (__int64 *)*((_QWORD *)this + 11);
    v7 = *v6;
    v23 = *v6;
    while ( (__int64 *)v7 != v6 )
    {
      v8 = *(const struct Microsoft::Diagnostics::ConditionalTimer **)(v7 + 64);
      if ( *((_BYTE *)v8 + 64) )
      {
        SystemTimeAsFileTime.dwLowDateTime = 0;
        v22 = 0;
        Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
          this,
          v8,
          (unsigned int *)&SystemTimeAsFileTime,
          &v22);
        if ( !SystemTimeAsFileTime.dwLowDateTime )
        {
          dwLowDateTime = 0;
          v2 = 0;
          break;
        }
        v9 = SystemTimeAsFileTime.dwLowDateTime + v22;
        if ( SystemTimeAsFileTime.dwLowDateTime + v22 < SystemTimeAsFileTime.dwLowDateTime )
          v9 = -1;
        if ( v9 < v2 )
          v2 = v9;
        if ( SystemTimeAsFileTime.dwLowDateTime < dwLowDateTime )
          dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
      }
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v23);
      v7 = v23;
    }
    if ( (_BYTE)v20 )
    {
      v10 = _Mtx_unlock(v19);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
    if ( dwLowDateTime )
    {
      if ( dwLowDateTime == -1 )
      {
        v11 = 0;
        v19 = 0LL;
        v12 = 0LL;
        v4 = 0LL;
LABEL_27:
        v19 = v12;
        v20 = v11;
        v5 = &v19;
        goto LABEL_28;
      }
      v13 = v2 - dwLowDateTime;
      v14 = 32;
      if ( dwLowDateTime > 0x20 )
        v14 = dwLowDateTime;
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v15 = 10000LL * v14;
      v16 = v15 + *(_QWORD *)&SystemTimeAsFileTime;
      SystemTimeAsFileTime.dwLowDateTime += v15;
      SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v16);
      v4 = v13;
    }
    else
    {
      SystemTimeAsFileTime.dwLowDateTime = 0;
      SystemTimeAsFileTime.dwHighDateTime = 0;
      v4 = 0LL;
    }
    v17 = SystemTimeAsFileTime;
    LOBYTE(v18) = 1;
    v11 = v18;
    v12 = (struct _Mtx_internal_imp_t *)SystemTimeAsFileTime;
    goto LABEL_27;
  }
  v19 = 0LL;
  v17 = 0LL;
  v18 = 0;
  v4 = 0LL;
  v5 = (_Mtx_t *)&v17;
LABEL_28:
  Microsoft::Diagnostics::SystemStateManager::SetEventTimer(this, v5, v4);
}
