/*
 * XREFs of ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180044AF8
 * Callers:
 *     AppModelStateManagerCleanup @ 0x180012334 (AppModelStateManagerCleanup.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z @ 0x1800162E8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z @ 0x18001650C (-ValidateType@SettingsTypeSystem@@SAJW4tag_STATE_VALUE_TYPE@@I@Z.c)
 *     _lambda_c28d45d78ca41ceb751eefacbec0f246_::operator() @ 0x180039064 (_lambda_c28d45d78ca41ceb751eefacbec0f246_--operator().c)
 *     ?GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z @ 0x180044BC4 (-GetSerializedBytes@StateAtom@@QEBAJPEAEPEAI@Z.c)
 *     ?Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z @ 0x180044CF8 (-Create@StateAtom@@SAJAEBVStateContainer@@PEBGPEAPEAV1@@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180046738 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     ?Initialize@Logging@@CAJXZ @ 0x180048F60 (-Initialize@Logging@@CAJXZ.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18005EC24 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006FE7C (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_c6309a0ff8489f6b0e671ca83e933343_::operator() @ 0x180070034 (_lambda_c6309a0ff8489f6b0e671ca83e933343_--operator().c)
 *     _lambda_b1777a34e638ba0aa3ce977aef425850_::operator() @ 0x180081128 (_lambda_b1777a34e638ba0aa3ce977aef425850_--operator().c)
 *     ?Acquire@StateLock@@QEAAJII@Z @ 0x1800863B0 (-Acquire@StateLock@@QEAAJII@Z.c)
 *     ?CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z @ 0x180088E50 (-CheckPolicyChildAppContainer@AppContainerRegistration@@CAJPEBU_GUID@@PEAXPEAHPEAPEAU_SID@@@Z.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x1800E1ED0 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800E2108 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800E22CC (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1800E2414 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z @ 0x1800E26B0 (-OpenAppxKey@StateChangeNotification@@CAJPEAPEAUHKEY__@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x1800E2990 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800E304C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_caa9513a5a37a882ca88b0988dd69627_::operator() @ 0x1800E35B4 (_lambda_caa9513a5a37a882ca88b0988dd69627_--operator().c)
 *     _lambda_dd979fa21bdb19f317a3bfcbc979a129_::operator() @ 0x1800E377C (_lambda_dd979fa21bdb19f317a3bfcbc979a129_--operator().c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x1800E42B0 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800E4790 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800E48D8 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     _lambda_a2e266da75d8b064821cbe5e76ac7bfa_::operator() @ 0x1800E4BEC (_lambda_a2e266da75d8b064821cbe5e76ac7bfa_--operator().c)
 *     _lambda_bfaad1199a28c7e97e86eca3c3d69569_::operator() @ 0x1800E4D3C (_lambda_bfaad1199a28c7e97e86eca3c3d69569_--operator().c)
 *     ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800E55F8 (-WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z.c)
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x1800F2C50 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?ReportFailure_Win32Msg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K1PEAD@Z @ 0x180044A90 (-ReportFailure_Win32Msg@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Return_Win32Msg(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4,
        __int64 a5,
        const char *a6,
        ...)
{
  __int64 v7; // [rsp+20h] [rbp-38h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  return wil::details::ReportFailure_Win32Msg(
           (__int64)this,
           (unsigned int)a2,
           a3,
           (__int64)a4,
           v7,
           retaddr,
           v8,
           (int)a4,
           a5,
           (char *)&a6);
}
