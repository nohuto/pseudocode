/*
 * XREFs of ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180088238
 * Callers:
 *     ?SvcCtrlHandler@@YAKKKPEAX0@Z @ 0x180037490 (-SvcCtrlHandler@@YAKKKPEAX0@Z.c)
 *     _lambda_7e0df89b55b1e455a68caab92f9c2433_::operator() @ 0x1800853C8 (_lambda_7e0df89b55b1e455a68caab92f9c2433_--operator().c)
 *     _lambda_adf060a09d9a42911bdd1ffd942c9834_::operator() @ 0x1800858A4 (_lambda_adf060a09d9a42911bdd1ffd942c9834_--operator().c)
 *     _lambda_efd0f854f4b650f821a78bc7faaa5c01_::operator() @ 0x180085A38 (_lambda_efd0f854f4b650f821a78bc7faaa5c01_--operator().c)
 *     _lambda_f705d3c6cdd7357dbcfd16552e2503b1_::operator() @ 0x180085EEC (_lambda_f705d3c6cdd7357dbcfd16552e2503b1_--operator().c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180086364 (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_.c)
 *     ?ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800871C4 (-ClearTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$cha.c)
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18008725C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_trait.c)
 *     ?ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180087FEC (-ProcessConditionalTimers@SystemStateManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1800885B0 (-SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z @ 0x180088670 (-StaticPowerCallback@SystemStateManager@Diagnostics@Microsoft@@CAKPEAXK0@Z.c)
 *     ?UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800888FC (-UnregisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXAEBV-$basic_string@GU.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@AEAK1@Z @ 0x180087998 (-GetTimeToWakeupForTimer@SystemStateManager@Diagnostics@Microsoft@@AEBAXAEBVConditionalTimer@23@.c)
 *     ?InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180087BFC (-InConnectedStandby@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXPEAU_FILETIME@@K@Z @ 0x180088534 (-SetEventTimer@SystemStateManager@Diagnostics@Microsoft@@AEAAXPEAU_FILETIME@@K@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(
        Microsoft::Diagnostics::SystemStateManager *this)
{
  unsigned int v2; // r14d
  DWORD dwLowDateTime; // esi
  unsigned int v4; // r8d
  struct _FILETIME *p_SystemTimeAsFileTime; // rdx
  _QWORD *v6; // rbx
  _QWORD *v7; // rax
  const struct Microsoft::Diagnostics::ConditionalTimer *v8; // rdx
  DWORD v9; // ecx
  int v10; // eax
  unsigned int v11; // r14d
  unsigned int v12; // ebx
  _Mtx_t v13; // [rsp+28h] [rbp-20h] BYREF
  char v14; // [rsp+30h] [rbp-18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+38h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+40h] BYREF
  _QWORD *v17; // [rsp+90h] [rbp+48h] BYREF
  struct _FILETIME v18; // [rsp+98h] [rbp+50h] BYREF

  v2 = -1;
  dwLowDateTime = -1;
  if ( *((_BYTE *)this + 223) && Microsoft::Diagnostics::SystemStateManager::InConnectedStandby(this) )
    goto LABEL_3;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v13,
    (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  v6 = (_QWORD *)*((_QWORD *)this + 11);
  v7 = (_QWORD *)*v6;
  v17 = (_QWORD *)*v6;
  while ( v7 != v6 )
  {
    v8 = (const struct Microsoft::Diagnostics::ConditionalTimer *)v7[8];
    if ( *((_BYTE *)v8 + 76) )
    {
      SystemTimeAsFileTime.dwLowDateTime = 0;
      v16 = 0;
      Microsoft::Diagnostics::SystemStateManager::GetTimeToWakeupForTimer(
        this,
        v8,
        (unsigned int *)&SystemTimeAsFileTime,
        &v16);
      if ( !SystemTimeAsFileTime.dwLowDateTime )
      {
        dwLowDateTime = 0;
        v2 = 0;
        break;
      }
      v9 = SystemTimeAsFileTime.dwLowDateTime + v16;
      if ( SystemTimeAsFileTime.dwLowDateTime + v16 < SystemTimeAsFileTime.dwLowDateTime )
        v9 = -1;
      if ( v9 < v2 )
        v2 = v9;
      if ( SystemTimeAsFileTime.dwLowDateTime < dwLowDateTime )
        dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v17);
    v7 = v17;
  }
  if ( v14 )
  {
    v10 = _Mtx_unlock(v13);
    if ( v10 )
      std::_Throw_C_error(v10);
  }
  if ( !dwLowDateTime )
  {
    SystemTimeAsFileTime = 0LL;
    v4 = 0;
    p_SystemTimeAsFileTime = &SystemTimeAsFileTime;
    goto LABEL_25;
  }
  if ( dwLowDateTime == -1 )
  {
LABEL_3:
    v4 = 0;
    p_SystemTimeAsFileTime = 0LL;
  }
  else
  {
    v11 = v2 - dwLowDateTime;
    v12 = 32;
    if ( dwLowDateTime > 0x20 )
      v12 = dwLowDateTime;
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *(_QWORD *)&SystemTimeAsFileTime += 10000LL * v12;
    v18 = SystemTimeAsFileTime;
    v4 = v11;
    p_SystemTimeAsFileTime = &v18;
  }
LABEL_25:
  Microsoft::Diagnostics::SystemStateManager::SetEventTimer(this, p_SystemTimeAsFileTime, v4);
}
