/*
 * XREFs of ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009C6E8
 * Callers:
 *     _CShellExperienceDispatcher::_FlushQueuedEvents_::_1_::catch$3 @ 0x1800758E6 (_CShellExperienceDispatcher--_FlushQueuedEvents_--_1_--catch$3.c)
 *     _DesktopAppXExecuteCommandBase::TryDDEExecFirstTime_::_1_::catch$9 @ 0x1800D6BCB (_DesktopAppXExecuteCommandBase--TryDDEExecFirstTime_--_1_--catch$9.c)
 *     _DesktopAppXExecuteCommandBase::TryDDEExecSecondTime_::_1_::catch$0 @ 0x1800D6D13 (_DesktopAppXExecuteCommandBase--TryDDEExecSecondTime_--_1_--catch$0.c)
 *     _DesktopAppXActivator::NotifyLicensingActivationFailure_::_1_::catch$1 @ 0x18011E077 (_DesktopAppXActivator--NotifyLicensingActivationFailure_--_1_--catch$1.c)
 *     _CompactOverlayPositioner::WorkAreaChanged_::_1_::catch$6 @ 0x18012D8A2 (_CompactOverlayPositioner--WorkAreaChanged_--_1_--catch$6.c)
 *     __lambda_0e9951a5d05d12b80bb9d1938c04388c_::operator()_::_1_::catch$0 @ 0x1801E6664 (__lambda_0e9951a5d05d12b80bb9d1938c04388c_--operator()_--_1_--catch$0.c)
 *     __lambda_12f292ff43beb7817141499a592d063c_::operator()_::_1_::catch$0 @ 0x1801E6734 (__lambda_12f292ff43beb7817141499a592d063c_--operator()_--_1_--catch$0.c)
 *     _InputDialMenuStateModel::UpdateActiveApp_::_1_::catch$0 @ 0x1801F4A57 (_InputDialMenuStateModel--UpdateActiveApp_--_1_--catch$0.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$13 @ 0x1801F5A13 (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$13.c)
 *     _InputDialMenuStateModel::_ProcessFocusChangedEvent_::_1_::catch$14 @ 0x1801F5A5F (_InputDialMenuStateModel--_ProcessFocusChangedEvent_--_1_--catch$14.c)
 *     _InputDialMenuStateModel::_UpdateToolUsedTelemetry_::_1_::catch$19 @ 0x1801F7A50 (_InputDialMenuStateModel--_UpdateToolUsedTelemetry_--_1_--catch$19.c)
 *     _wil::cloud_store::unmarshal_Windows::Data::Input::RadialControllerSettings__::_1_::catch$21 @ 0x1801FF335 (_wil--cloud_store--unmarshal_Windows--Data--Input--RadialControllerSettings__--_1_--catch$21.c)
 *     __lambda_50480b72107e79803bd9de45e538a971_::operator()_::_1_::catch$9 @ 0x180201A1E (__lambda_50480b72107e79803bd9de45e538a971_--operator()_--_1_--catch$9.c)
 *     _DumpSettingsDataIfEnabled_::_1_::catch$12 @ 0x180202925 (_DumpSettingsDataIfEnabled_--_1_--catch$12.c)
 *     _AppCustomizedMenuMap::Initialize_::_1_::catch$1 @ 0x180203814 (_AppCustomizedMenuMap--Initialize_--_1_--catch$1.c)
 *     _AppCustomizedMenuMap::_CreateAndSetGlobalToolSection_::_1_::catch$3 @ 0x180206649 (_AppCustomizedMenuMap--_CreateAndSetGlobalToolSection_--_1_--catch$3.c)
 *     _AppCustomizedMenuMap::_IsActionInDefaultTools_::_1_::catch$2 @ 0x1802088CA (_AppCustomizedMenuMap--_IsActionInDefaultTools_--_1_--catch$2.c)
 *     _ModalExperienceDialog::OnFramePositionChanged_::_1_::catch$7 @ 0x180242377 (_ModalExperienceDialog--OnFramePositionChanged_--_1_--catch$7.c)
 *     _NotesManager::IsFocusOnAnyNote_::_1_::catch$5 @ 0x18025B57D (_NotesManager--IsFocusOnAnyNote_--_1_--catch$5.c)
 *     _NotesManager::_CheckForClosingViewDestruction_::_1_::catch$6 @ 0x180271C0D (_NotesManager--_CheckForClosingViewDestruction_--_1_--catch$6.c)
 *     _NotesManager::_HandleResetActivationTimeoutPolicyTimerReturn_::_1_::catch$5 @ 0x180275D1C (_NotesManager--_HandleResetActivationTimeoutPolicyTimerReturn_--_1_--catch$5.c)
 *     __lambda_f104dc7de4a40fc257998a7f532a057a_::operator()_::_1_::catch$2 @ 0x18027FE99 (__lambda_f104dc7de4a40fc257998a7f532a057a_--operator()_--_1_--catch$2.c)
 *     __lambda_2ba8967a03c567399bcce8a0d95babd8_::operator()_::_1_::catch$0 @ 0x1803D5F35 (__lambda_2ba8967a03c567399bcce8a0d95babd8_--operator()_--_1_--catch$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::CSplashScreenConfiguration_::_1_::catch$4 @ 0x1803D6A55 (_SplashScreen--CSplashScreenConfiguration--CSplashScreenConfiguration_--_1_--catch$4.c)
 * Callees:
 *     ?ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions@2@@Z @ 0x18009D038 (-ReportFailure_CaughtException@details@wil@@YAJPEAXIPEBD110W4FailureType@2@W4SupportedExceptions.c)
 */

__int64 __fastcall wil::details::in1diag3::Log_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  return wil::details::ReportFailure_CaughtException(this, a2, a3, a4);
}
