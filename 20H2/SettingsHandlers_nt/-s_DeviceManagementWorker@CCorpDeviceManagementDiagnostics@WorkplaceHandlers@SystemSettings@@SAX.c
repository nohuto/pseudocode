/*
 * XREFs of ?s_DeviceManagementWorker@CCorpDeviceManagementDiagnostics@WorkplaceHandlers@SystemSettings@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x18014DAB0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

void __fastcall SystemSettings::WorkplaceHandlers::CCorpDeviceManagementDiagnostics::s_DeviceManagementWorker(
        PTP_CALLBACK_INSTANCE a1,
        PVOID a2,
        PTP_WORK a3)
{
  WCHAR Dst[264]; // [rsp+20h] [rbp-228h] BYREF

  memset_0(Dst, 0, 0x208uLL);
  if ( ExpandEnvironmentStringsW(L"%PUBLIC%\\Documents\\MDMDiagnostics\\MDMDiagReport.xml", Dst, 0x104u) )
    CreateMdmEnterpriseDiagnosticReport((const unsigned __int16 *)Dst);
}
