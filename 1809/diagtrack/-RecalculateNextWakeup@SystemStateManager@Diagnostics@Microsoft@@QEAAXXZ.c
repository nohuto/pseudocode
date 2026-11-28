/*
 * XREFs of ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800A0F74
 * Callers:
 *     _lambda_2a060e8e6002770c7c7173e22e023c38_::operator() @ 0x1800181A8 (_lambda_2a060e8e6002770c7c7173e22e023c38_--operator().c)
 *     _lambda_627ae1e2392e9df3ae24ae8bc2dc1730_::operator() @ 0x1800183A0 (_lambda_627ae1e2392e9df3ae24ae8bc2dc1730_--operator().c)
 *     _lambda_c81ccf01121fb637e87ba3ef25e8fc47_::operator() @ 0x1800184F0 (_lambda_c81ccf01121fb637e87ba3ef25e8fc47_--operator().c)
 *     _lambda_f8e35304ec91ff397421cfef0e3609ce_::operator() @ 0x180018CC0 (_lambda_f8e35304ec91ff397421cfef0e3609ce_--operator().c)
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x1800448D0 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18009EBAC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18009FD50 (-ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18009FDF8 (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800A0BC8 (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEAAX_N@Z @ 0x1800A12C8 (-SetConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEAAX_N@Z.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800A1450 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A1778 (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x1800A0588 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800A0800 (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXV?$optional@U_FILETIME@@@std@@K@Z @ 0x1800A13C4 (-SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXV-$optional@U_FILETIME@@@std@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  unsigned int v2; // r14d
  DWORD dwLowDateTime; // esi
  __int64 v4; // r8
  __int64 *v5; // rbx
  __int64 v6; // rax
  const struct Microsoft::Diagnostics::ConditionalTimer *v7; // rdx
  DWORD v8; // ecx
  int v9; // eax
  unsigned int v10; // r14d
  unsigned int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // rdx
  struct _Mtx_internal_imp_t *v14; // [rsp+28h] [rbp-28h]
  int v15; // [rsp+30h] [rbp-20h]
  _Mtx_t v16; // [rsp+40h] [rbp-10h] BYREF
  int v17; // [rsp+48h] [rbp-8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v19; // [rsp+88h] [rbp+38h] BYREF
  __int64 v20; // [rsp+90h] [rbp+40h] BYREF

  v2 = -1;
  dwLowDateTime = -1;
  if ( *((_BYTE *)this + 224) && Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(this) )
    goto LABEL_3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v16,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v5 = (__int64 *)*((_QWORD *)this + 11);
  v6 = *v5;
  v20 = *v5;
  while ( (__int64 *)v6 != v5 )
  {
    v7 = *(const struct Microsoft::Diagnostics::ConditionalTimer **)(v6 + 64);
    if ( *((_BYTE *)v7 + 64) )
    {
      SystemTimeAsFileTime.dwLowDateTime = 0;
      v19 = 0;
      Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
        this,
        v7,
        (unsigned int *)&SystemTimeAsFileTime,
        &v19);
      if ( !SystemTimeAsFileTime.dwLowDateTime )
      {
        dwLowDateTime = 0;
        v2 = 0;
        break;
      }
      v8 = SystemTimeAsFileTime.dwLowDateTime + v19;
      if ( SystemTimeAsFileTime.dwLowDateTime + v19 < SystemTimeAsFileTime.dwLowDateTime )
        v8 = -1;
      if ( v8 < v2 )
        v2 = v8;
      if ( SystemTimeAsFileTime.dwLowDateTime < dwLowDateTime )
        dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v20);
    v6 = v20;
  }
  if ( (_BYTE)v17 )
  {
    v9 = _Mtx_unlock(v16);
    if ( v9 )
      std::_Throw_C_error(v9);
  }
  if ( !dwLowDateTime )
  {
    SystemTimeAsFileTime.dwLowDateTime = 0;
    SystemTimeAsFileTime.dwHighDateTime = 0;
    v4 = 0LL;
LABEL_25:
    LOBYTE(v15) = 1;
    v14 = (struct _Mtx_internal_imp_t *)SystemTimeAsFileTime;
    goto LABEL_26;
  }
  if ( dwLowDateTime != -1 )
  {
    v10 = v2 - dwLowDateTime;
    v11 = 32;
    if ( dwLowDateTime > 0x20 )
      v11 = dwLowDateTime;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v12 = 10000LL * v11;
    v13 = v12 + *(_QWORD *)&SystemTimeAsFileTime;
    SystemTimeAsFileTime.dwLowDateTime += v12;
    SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v13);
    v4 = v10;
    goto LABEL_25;
  }
LABEL_3:
  v14 = 0LL;
  v15 = 0;
  v4 = 0LL;
LABEL_26:
  v16 = v14;
  v17 = v15;
  Microsoft::Diagnostics::SystemStateManager::SetEventTimer(this, &v16, v4);
}
