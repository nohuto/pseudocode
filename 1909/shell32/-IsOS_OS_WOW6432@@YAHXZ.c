/*
 * XREFs of ?IsOS_OS_WOW6432@@YAHXZ @ 0x18002E0A0
 * Callers:
 *     ?CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18002DF58 (-CControlPanelFolder_CreateInstance@@YAJW4tagCPCAT@@PEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z @ 0x1800EEFC8 (-_FindOrAddCPLModuleInList@@YAPEAUCPLMODULE@@PEBUMINST@@PEBGHPEAX2PEAH@Z.c)
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1800EF3D0 (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 *     ?CPLD_GetModules@@YAHPEAUControlData@@@Z @ 0x1800EF600 (-CPLD_GetModules@@YAHPEAUControlData@@@Z.c)
 *     ?_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z @ 0x1800EFA08 (-_AddItemsFromKey@@YAXPEAUControlData@@PEAUHKEY__@@@Z.c)
 *     ?CPLD_FlushRegModules@@YAXPEAUControlData@@@Z @ 0x1800EFB18 (-CPLD_FlushRegModules@@YAXPEAUControlData@@@Z.c)
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x1800FA3A0 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 *     Control_RunDLLW @ 0x180216530 (Control_RunDLLW.c)
 *     ?CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z @ 0x180280F08 (-CDrives_AddPagesHelper@@YAJPEAUDRIVEPROPSHEETPAGE@@HP6AHPEAU_PSP@@_J@Z2@Z.c)
 *     ?UpdateWowCache@COpenControlPanel@@UEAAJK@Z @ 0x18029D6F0 (-UpdateWowCache@COpenControlPanel@@UEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 */

__int64 IsOS_OS_WOW6432(void)
{
  HANDLE CurrentProcess; // rax
  unsigned int v1; // ebx
  __int64 ProcessInformation; // [rsp+30h] [rbp-18h] BYREF

  CurrentProcess = GetCurrentProcess();
  v1 = 0;
  if ( NtQueryInformationProcess(CurrentProcess, ProcessWow64Information, &ProcessInformation, 8u, 0LL) >= 0 )
    return ProcessInformation != 0;
  return v1;
}
