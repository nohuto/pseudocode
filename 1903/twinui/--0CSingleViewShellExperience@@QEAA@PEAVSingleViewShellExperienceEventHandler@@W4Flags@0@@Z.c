/*
 * XREFs of ??0CSingleViewShellExperience@@QEAA@PEAVSingleViewShellExperienceEventHandler@@W4Flags@0@@Z @ 0x180029FF8
 * Callers:
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x180028F4C (--0CInputDialExperienceManager@@QEAA@XZ.c)
 *     ??0CHostExperienceManager@@QEAA@XZ @ 0x180029A64 (--0CHostExperienceManager@@QEAA@XZ.c)
 *     ??0CTestExperienceManager@@QEAA@XZ @ 0x180029B34 (--0CTestExperienceManager@@QEAA@XZ.c)
 *     ??0CSoftLandingExperienceManager@@QEAA@XZ @ 0x180029C08 (--0CSoftLandingExperienceManager@@QEAA@XZ.c)
 *     ??0CPenWorkspaceExperienceManager@@QEAA@XZ @ 0x180029D2C (--0CPenWorkspaceExperienceManager@@QEAA@XZ.c)
 *     ??0CExpansionExperienceManager@@QEAA@XZ @ 0x180029F48 (--0CExpansionExperienceManager@@QEAA@XZ.c)
 *     ??0CMiracastBannerExperienceManager@@QEAA@XZ @ 0x1802082E4 (--0CMiracastBannerExperienceManager@@QEAA@XZ.c)
 *     ??0CDevicePickerExperienceManager@@QEAA@XZ @ 0x18020B478 (--0CDevicePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CSharePickerExperienceManager@@QEAA@XZ @ 0x180212DAC (--0CSharePickerExperienceManager@@QEAA@XZ.c)
 *     ??0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z @ 0x180220918 (--0CBaseTrayFlyoutExperienceManager@@QEAA@HH@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSingleViewShellExperience::CSingleViewShellExperience(
        CSingleViewShellExperience *this,
        SingleViewShellExperienceEventHandler *eventHandler,
        CSingleViewShellExperience::Flags flags)
{
  this->_args.hstr_ = 0LL;
  this->_aumid.hstr_ = 0LL;
  this->_experience.hstr_ = 0LL;
  this->_viewWrapper.ptr_ = 0LL;
  this->_propertySet.ptr_ = 0LL;
  *(_QWORD *)&this->_viewState = 0LL;
  this->_desiredSize.Height = 0.0;
  *(_WORD *)&this->_fullScreen = 0;
  *(_QWORD *)&this->_pid = 0LL;
  *(_QWORD *)&this->_pendingViewAction = 0LL;
  this->_navLevelOverrideHelper.m_overriddenNavLevel = NavigationLevel_Closed;
  this->_navLevelOverrideHelper.m_lastSetNavLevel = NavigationLevel_Inactive;
  this->m_personality.__ptr_.__value_ = 0LL;
  this->_eventHandler = eventHandler;
  this->_weakRefParent.ptr_ = 0LL;
  this->_dispatcher.ptr_ = 0LL;
  this->_token.value = 0LL;
  this->_presentationReadyToken.value = 0LL;
  this->_reactivateCallingContext = SHTaskPoolGetUniqueContext(this);
  this->_flags = flags;
  this->_showPriorityBoostCount = 0;
  *(_WORD *)&this->_isPriorityBoostedForShow = 0;
  this->_launchPriorityUnboostTimer.m_ptr = 0LL;
  this->_agileUnboost.ptr_ = 0LL;
  this->_importanceOptions = None;
  this->_aumidTest.hstr_ = 0LL;
  this->_tokenTest.value = 0LL;
  this->_isViewStateChanging = 0;
}
