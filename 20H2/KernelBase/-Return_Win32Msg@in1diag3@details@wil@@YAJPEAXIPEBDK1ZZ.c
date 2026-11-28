/*
 * XREFs of ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x18000BEA0
 * Callers:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180005E58 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x180006D58 (-Initialize@Logging@@CAJXZ.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x180008514 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x18000BA94 (-GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x18000BBC8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     AppModelStateManagerCleanup @ 0x1800161C4 (AppModelStateManagerCleanup.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x180018868 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x180018A8C (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x18003D148 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 *     _lambda_b1777a34e638ba0aa3ce977aef425850_::operator() @ 0x18007DC14 (_lambda_b1777a34e638ba0aa3ce977aef425850_--operator().c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18008047C (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_c6309a0ff8489f6b0e671ca83e933343_::operator() @ 0x180080634 (_lambda_c6309a0ff8489f6b0e671ca83e933343_--operator().c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x18008DAB0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180090434 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x180104790 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1801049C8 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x180104B8C (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x180104CD4 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x180104F70 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x180105250 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18010590C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_caa9513a5a37a882ca88b0988dd69627_::operator() @ 0x180105E74 (_lambda_caa9513a5a37a882ca88b0988dd69627_--operator().c)
 *     _lambda_dd979fa21bdb19f317a3bfcbc979a129_::operator() @ 0x18010603C (_lambda_dd979fa21bdb19f317a3bfcbc979a129_--operator().c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x180106B70 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x180107048 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x180107190 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     _lambda_a2e266da75d8b064821cbe5e76ac7bfa_::operator() @ 0x1801074A4 (_lambda_a2e266da75d8b064821cbe5e76ac7bfa_--operator().c)
 *     _lambda_bfaad1199a28c7e97e86eca3c3d69569_::operator() @ 0x1801075F4 (_lambda_bfaad1199a28c7e97e86eca3c3d69569_--operator().c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x180107EA8 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1801153F0 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?ReportFailure_Win32Msg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K1PEAD@Z @ 0x18000BED8 (-ReportFailure_Win32Msg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Return_Win32Msg(
        wil::details::in1diag3 *this,
        void *a2,
        unsigned int a3,
        const char *a4,
        unsigned int a5,
        const char *a6,
        ...)
{
  return wil::details::ReportFailure_Win32Msg(this, a2);
}
