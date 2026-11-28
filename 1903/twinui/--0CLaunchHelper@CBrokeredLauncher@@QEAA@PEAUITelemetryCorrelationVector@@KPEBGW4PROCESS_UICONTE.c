/*
 * XREFs of ??0CLaunchHelper@CBrokeredLauncher@@QEAA@PEAUITelemetryCorrelationVector@@KPEBGW4PROCESS_UICONTEXT@@_NPEAXPEAUIDisableWindow@@PEAUILauncherOptions@System@Windows@@PEAUIFolderLauncherOptions@67@33W4LaunchHelperOptions@@3PEAUHWND__@@@Z @ 0x1800A1220
 * Callers:
 *     _lambda_debac5d2ce5babf63d9cdf85d005e197_::operator() @ 0x1800A1358 (_lambda_debac5d2ce5babf63d9cdf85d005e197_--operator().c)
 *     _lambda_199f227b294e284310c9e02ecc98f859_::operator() @ 0x180155B0C (_lambda_199f227b294e284310c9e02ecc98f859_--operator().c)
 *     _lambda_5fa38f3941713045adb8e19e19129c50_::operator() @ 0x180155E20 (_lambda_5fa38f3941713045adb8e19e19129c50_--operator().c)
 *     _lambda_7d4fb76ff8c2a8b38a7017456572cf6d_::operator() @ 0x18015603C (_lambda_7d4fb76ff8c2a8b38a7017456572cf6d_--operator().c)
 *     _lambda_9c18203234107a5c0baa162ee5bcbecf_::operator() @ 0x180156334 (_lambda_9c18203234107a5c0baa162ee5bcbecf_--operator().c)
 *     _lambda_c8af12777bbc5017049b37468aff7f9f_::operator() @ 0x18015677C (_lambda_c8af12777bbc5017049b37468aff7f9f_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CBrokeredLauncher::CLaunchHelper::CLaunchHelper(
        CBrokeredLauncher::CLaunchHelper *this,
        ITelemetryCorrelationVector *correlationId,
        unsigned int processId,
        const wchar_t *pszAppId,
        PROCESS_UICONTEXT callerUIContext,
        bool fCallerHasIntranetCapability,
        void *hCallerToken,
        IDisableWindow *pDisableWindow,
        Windows::System::ILauncherOptions *pOptions,
        Windows::System::IFolderLauncherOptions *folderOptions,
        bool callerUsesCoreWindow,
        bool isCallerLowIL,
        LaunchHelperOptions options,
        bool fSuppressForegroundPolicyCheck)
{
  this->_correlationId.ptr_ = correlationId;
  if ( correlationId )
    correlationId->AddRef(correlationId);
  this->_pDisableWindow = pDisableWindow;
  this->_processId = processId;
  this->_pszAppId = pszAppId;
  this->_pOptions.ptr_ = pOptions;
  if ( pOptions )
    pOptions->AddRef(pOptions);
  this->_callerWindow = 0LL;
  this->_folderOptions = folderOptions;
  this->_hCallerToken = hCallerToken;
  this->_callerUIContext = callerUIContext;
  this->_spFallbackUri.ptr_ = 0LL;
  *(_WORD *)&this->_fDisplayApplicationPicker = 0;
  this->_avspSource = AVSP_DEFAULT;
  this->_fCallerHasIntranetCapability = fCallerHasIntranetCapability;
  this->_callerUsesCoreWindow = callerUsesCoreWindow;
  this->_isCallerLowIL = isCallerLowIL;
  this->m_helperOptions = options;
  this->_fSuppressForegroundPolicyCheck = fSuppressForegroundPolicyCheck;
}
