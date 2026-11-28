/*
 * XREFs of ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18009B6A4
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009B450 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z @ 0x180361680 (-OnGameFocusChange@QuietHoursService@@UEAAJE@Z.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180024810 (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ??1?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002DCD8 (--1-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ?reset@?$shared_object@V?$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180047E1C (-reset@-$shared_object@V-$ActivityData@VQuietHoursServiceTraceProvider@@U_TlgReflectorTag_Param0.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180069B30 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z @ 0x18009B808 (-Stop@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI_N00@Z.c)
 *     ?StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z @ 0x18009B8C4 (-StartActivity@RaiseWnfIfStateChanged@QuietHoursServiceTraceProvider@@QEAAXI@Z.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009B9A4 (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflector.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014A280 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetUnhandledException@?$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VPWSExperienceManagerLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAJXZ @ 0x180174D00 (-SetUnhandledException@-$ActivityData@VPWSExperienceManagerLogging@@U_TlgReflectorTag_Param0IsPr.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall QuietHoursService::RaiseWnfIfStateChanged(QuietHoursService *this, const char *a2, bool a3)
{
  QuietHoursState previousState; // ebx
  int v5; // ebx
  bool fHasRudeWindow; // r9
  HRESULT v7; // eax
  bool v8; // [rsp+20h] [rbp-188h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockExclusive,wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t> > > data[3]; // [rsp+38h] [rbp-170h] BYREF
  QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged activity; // [rsp+50h] [rbp-158h] BYREF
  void *retaddr; // [rsp+1A8h] [rbp+0h]

  data[1].m_ptr = (_RTL_SRWLOCK *)-2LL;
  try
  {
    previousState = this->_previousState;
    wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
      &activity,
      a2,
      a3);
    activity.__vftable = (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged_vtbl *)QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::`vftable';
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::StartActivity(&activity, previousState);
    v5 = 0;
    fHasRudeWindow = this->_fHasRudeWindow;
    if ( fHasRudeWindow )
      v5 = 2 - this->_fGameInFocus;
    if ( this->_previousState != v5 )
    {
      LODWORD(data[0].m_ptr) = v5;
      v7 = RtlPublishWnfStateData(WNF_SHEL_QUIET_MOMENT_SHELL_MODE_CHANGED, 0LL, data, 4u, 0LL) | 0x10000000;
      if ( v7 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(retaddr, 0x33Du, "internal\\sdk\\inc\\wil\\Resource.h", v7);
        goto LABEL_13;
      }
      this->_previousState = v5;
      fHasRudeWindow = this->_fHasRudeWindow;
    }
    QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::Stop(&activity, v5, this->_fGameInFocus, fHasRudeWindow, v8);
    activity.__vftable = (QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged_vtbl *)QuietHoursServiceTraceProvider::RaiseWnfIfStateChanged::`vftable';
    LOBYTE(v5) = 1;
    if ( !activity.m_sharedActivityData.m_pCopy )
    {
LABEL_8:
      if ( activity.m_pActivityData->m_State == Started )
      {
        wil::ActivityBase<PWSExperienceManagerLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<PWSExperienceManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetUnhandledException((wil::ActivityBase<ModernShareLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ModernShareLogging,_TlgReflectorTag_Param0IsProviderType> *)activity.m_pActivityData);
        activity.StopActivity(&activity);
      }
LABEL_10:
      wil::details::shared_object<wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&activity.m_sharedActivityData);
      wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>(&activity.m_activityData);
      if ( activity.m_callbackHolder.m_threadId )
        wil::details::ThreadFailureCallbackHolder::StopWatching(&activity.m_callbackHolder);
      return;
    }
LABEL_13:
    wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
      (wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity,
      data);
    if ( !activity.m_sharedActivityData.m_pCopy || activity.m_sharedActivityData.m_pCopy->m_refCount != 1 )
    {
      LOBYTE(v5) = 0;
      wil::details::shared_object<wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<QuietHoursServiceTraceProvider,_TlgReflectorTag_Param0IsProviderType>>::reset(&activity.m_sharedActivityData);
    }
    if ( data[0].m_ptr )
      ReleaseSRWLockExclusive(data[0].m_ptr);
    if ( !(_BYTE)v5 )
      goto LABEL_10;
    goto LABEL_8;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      0x10Cu,
      "shell\\twinui\\quiethoursservice\\lib\\quiethoursservice.cpp");
  }
}
