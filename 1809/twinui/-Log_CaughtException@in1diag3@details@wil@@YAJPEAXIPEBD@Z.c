/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800F1918
 * Callers:
 *     __lambda_ddb013205bdaa4bbe6ec8c8ff0d2ef64_::operator()_::_1_::catch$2 @ 0x1800AAFED (__lambda_ddb013205bdaa4bbe6ec8c8ff0d2ef64_--operator()_--_1_--catch$2.c)
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::catch$3 @ 0x1800C38D2 (_CShellExperienceDispatcher--_FlushQueuedEvents_--_1_--catch$3.c)
 *     _AppCustomizedMenuMap::Initialize_::_1_::catch$3 @ 0x1800C48F1 (_AppCustomizedMenuMap--Initialize_--_1_--catch$3.c)
 *     _DesktopAppXExecuteCommandBase::TryDDEExecFirstTime_::_1_::catch$9 @ 0x18012E355 (_DesktopAppXExecuteCommandBase--TryDDEExecFirstTime_--_1_--catch$9.c)
 *     _DesktopAppXExecuteCommandBase::TryDDEExecSecondTime_::_1_::catch$0 @ 0x18012E4AC (_DesktopAppXExecuteCommandBase--TryDDEExecSecondTime_--_1_--catch$0.c)
 *     _DesktopAppXActivator::NotifyLicensingActivationFailure_::_1_::catch$1 @ 0x1801716DB (_DesktopAppXActivator--NotifyLicensingActivationFailure_--_1_--catch$1.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::catch$6 @ 0x18017E7D7 (_CompactOverlayPositioner--WorkAreaChanged_--_1_--catch$6.c)
 *     _GamingAudio::AppList::GetEndpointSessions_::_1_::catch$10 @ 0x180241871 (_GamingAudio--AppList--GetEndpointSessions_--_1_--catch$10.c)
 *     _GamingAudio::AppList::GetSessionInfo_::_1_::catch$5 @ 0x180241CA5 (_GamingAudio--AppList--GetSessionInfo_--_1_--catch$5.c)
 *     __lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator()_::_1_::catch$0 @ 0x18025B0BC (__lambda_0e9951a5d05d12b80bb9d1938c04388c_--operator()_--_1_--catch$0.c)
 *     __lambda_12f292ff43beb7817141499a592d063c_::operator()_::_1_::catch$0 @ 0x18025B190 (__lambda_12f292ff43beb7817141499a592d063c_--operator()_--_1_--catch$0.c)
 *     _InputDialMenuStateModel::UpdateActiveApp_::_1_::catch$1 @ 0x18026683A (_InputDialMenuStateModel--UpdateActiveApp_--_1_--catch$1.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$14 @ 0x180267875 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$14.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$15 @ 0x1802678C1 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$15.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::catch$19 @ 0x18026988F (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--catch$19.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch$20 @ 0x1802704B1 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--catch$20.c)
 *     _DumpSettingsDataIfEnabled_::_1_::catch$10 @ 0x180273635 (_DumpSettingsDataIfEnabled_--_1_--catch$10.c)
 *     _AppCustomizedMenuMap::_CreateAndSetGlobalToolSection_::_1_::catch$3 @ 0x1802780C4 (_AppCustomizedMenuMap--_CreateAndSetGlobalToolSection_--_1_--catch$3.c)
 *     _AppCustomizedMenuMap::_IsActionInDefaultTools_::_1_::catch$2 @ 0x18027A16E (_AppCustomizedMenuMap--_IsActionInDefaultTools_--_1_--catch$2.c)
 *     _ModalExperienceDialog::OnFramePositionChanged_::_1_::catch$4 @ 0x1802B0A49 (_ModalExperienceDialog--OnFramePositionChanged_--_1_--catch$4.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::catch$3 @ 0x1802C3AB5 (_NotesManager--IsFocusOnAnyNote_--_1_--catch$3.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::catch$3 @ 0x1802D979C (_NotesManager--_CheckForClosingViewDestruction_--_1_--catch$3.c)
 *     _NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn_::_1_::catch$4 @ 0x1802DDA48 (_NotesManager--_HandleResetActivationTimeoutPolicyTimerReturn_--_1_--catch$4.c)
 *     __lambda_f104dc7de4a40fc257998a7f532a057a_::operator()_::_1_::catch$2 @ 0x1802E737B (__lambda_f104dc7de4a40fc257998a7f532a057a_--operator()_--_1_--catch$2.c)
 *     __lambda_2ba8967a03c567399bcce8a0d95babd8_::operator()_::_1_::catch$0 @ 0x1804226F5 (__lambda_2ba8967a03c567399bcce8a0d95babd8_--operator()_--_1_--catch$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$4 @ 0x180423263 (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--catch$4.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x1800F1DBC (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  return wil::details::ReportFailure_CaughtException(this, a2, a3, a4);
}
