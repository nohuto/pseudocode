/*
 * XREFs of ?BoostPriority@CSingleViewShellExperience@@AEAAXW4PriorityBoostReason@1@@Z @ 0x180226344
 * Callers:
 *     ?Launch@CSingleViewShellExperience@@QEAAJXZ @ 0x18022682C (-Launch@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x180227AB0 (-ShowViewAsync@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800532AC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800546B0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHAEA_N@SingleViewExperienceTelemetry@@SAX$$QEAPEBG0AEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_N$$QEAH2@Z @ 0x180225208 (--$OnPriorityBoostRequested@PEBGPEBGAEAW4PriorityBoostReason@CSingleViewShellExperience@@AEA_NHA.c)
 *     ?BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ @ 0x180226308 (-BoostDiskIo@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ @ 0x1802266C0 (-EnsureUnboostCallback@CSingleViewShellExperience@@AEAAJXZ.c)
 */

void __fastcall CSingleViewShellExperience::BoostPriority(
        CSingleViewShellExperience *this,
        CSingleViewShellExperience::PriorityBoostReason boostReason)
{
  HRESULT v3; // eax
  unsigned int v4; // edx
  SingleViewShellExperienceEventHandler *eventHandler; // rcx
  HRESULT v6; // eax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t> > > *p_launchPriorityUnboostTimer; // rdi
  _TP_TIMER *m_ptr; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  HSTRING__ *hstr; // rcx
  wchar_t *StringRawBuffer; // rax
  HSTRING__ *v12; // rcx
  void *retaddr; // [rsp+48h] [rbp+0h]
  _FILETIME dueTime; // [rsp+50h] [rbp+8h] BYREF
  CSingleViewShellExperience::PriorityBoostReason v15; // [rsp+58h] [rbp+10h] BYREF
  wchar_t *experienceId; // [rsp+60h] [rbp+18h] BYREF
  wchar_t *aumid; // [rsp+68h] [rbp+20h] BYREF

  v15 = boostReason;
  if ( boostReason )
  {
    if ( boostReason == LaunchWithTile && (this->_flags & 0x20) == 0 && !this->_isPriorityBoostedForShow )
    {
      this->_isPriorityBoostedForShow = 1;
      v3 = this->_eventHandler->OnPriorityBoostRequested(this->_eventHandler, this);
      if ( v3 < 0 )
      {
        v4 = 1142;
LABEL_12:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          v4,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v3);
      }
    }
  }
  else
  {
    CSingleViewShellExperience::BoostDiskIo(this);
    if ( !this->_isPriorityBoostedForLaunch )
    {
      eventHandler = this->_eventHandler;
      this->_isPriorityBoostedForLaunch = 1;
      v6 = eventHandler->OnPriorityBoostRequested(eventHandler, this);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x43Eu,
          "shell\\twinui\\experiencemanagers\\corelib\\singleviewexperience.cpp",
          v6);
    }
    v3 = CSingleViewShellExperience::EnsureUnboostCallback(this);
    if ( v3 < 0 )
    {
      v4 = 1089;
      goto LABEL_12;
    }
    p_launchPriorityUnboostTimer = &this->_launchPriorityUnboostTimer;
    dueTime = (_FILETIME)-300000000LL;
    m_ptr = this->_launchPriorityUnboostTimer.m_ptr;
    if ( m_ptr
      || (ThreadpoolTimer = CreateThreadpoolTimer(
                              (PTP_TIMER_CALLBACK)lambda_1793774937f7d7e0c66eaa47bdbba1d3_::_lambda_invoker_cdecl_,
                              this,
                              0LL),
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            &this->_launchPriorityUnboostTimer,
            ThreadpoolTimer),
          (m_ptr = p_launchPriorityUnboostTimer->m_ptr) != 0LL) )
    {
      SetThreadpoolTimer(m_ptr, &dueTime, 0, 0);
    }
  }
  hstr = this->_experience.hstr_;
  dueTime.dwLowDateTime = 0;
  StringRawBuffer = (wchar_t *)WindowsGetStringRawBuffer(hstr, 0LL);
  v12 = this->_aumid.hstr_;
  experienceId = StringRawBuffer;
  aumid = (wchar_t *)WindowsGetStringRawBuffer(v12, 0LL);
  SingleViewExperienceTelemetry::OnPriorityBoostRequested<unsigned short const *,unsigned short const *,enum CSingleViewShellExperience::PriorityBoostReason &,bool &,int,bool &>(
    (const wchar_t **)&aumid,
    (const wchar_t **)&experienceId,
    &v15,
    &this->_isPriorityBoostedForLaunch,
    (int *)&dueTime,
    &this->_isPriorityBoostedForShow);
}
