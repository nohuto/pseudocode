/*
 * XREFs of ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18003BE80
 * Callers:
 *     _lambda_39acdfc517c10ebdd75df4759bd914c3_::operator() @ 0x18003BD6C (_lambda_39acdfc517c10ebdd75df4759bd914c3_--operator().c)
 *     IsDeveloperModeEnabled @ 0x18003C630 (IsDeveloperModeEnabled.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180070410 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18007043C (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_c6309a0ff8489f6b0e671ca83e933343_::operator() @ 0x1800705F4 (_lambda_c6309a0ff8489f6b0e671ca83e933343_--operator().c)
 *     ?GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z @ 0x1800707F4 (-GetSystemAppDataKey@StateSpace@@QEAAJPEAPEAUHKEY__@@PEAGPEAI@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z @ 0x180072348 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@QEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18007BB08 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x1800E1EF0 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800E2128 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z @ 0x1800E22EC (-GetPackageStateKey@StateChangeNotification@@CAJ_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z @ 0x1800E2434 (-GetUserKey@StateChangeNotification@@CAJPEBG_NPEAPEAUHKEY__@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x1800E29B0 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x1800E2A90 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800E306C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     _lambda_bf547d474bac6c162d110bd867d2816e_::operator() @ 0x1800E34B8 (_lambda_bf547d474bac6c162d110bd867d2816e_--operator().c)
 *     _lambda_dd979fa21bdb19f317a3bfcbc979a129_::operator() @ 0x1800E379C (_lambda_dd979fa21bdb19f317a3bfcbc979a129_--operator().c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x1800E42D0 (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x1800E44D8 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800E4678 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z @ 0x1800E47B0 (-SetRoamingLastObservedChangeTime@StateSpace@@QEAAJPEBU_FILETIME@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x1800E48F8 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     ?Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z @ 0x1800E59C8 (-Commit@StateAtom@@QEAAJAEBVStateContainer@@PEBG@Z.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     RegCloseKey @ 0x1800300C0 (RegCloseKey.c)
 *     GetLastError @ 0x180034EE0 (GetLastError.c)
 */

void __fastcall wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
        HKEY *a1,
        HKEY a2)
{
  HKEY v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    RegCloseKey(v2);
    SetLastError_0(LastError);
  }
  *a1 = a2;
}
