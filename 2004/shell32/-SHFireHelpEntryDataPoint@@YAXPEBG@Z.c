/*
 * XREFs of ?SHFireHelpEntryDataPoint@@YAXPEBG@Z @ 0x1801CAFF0
 * Callers:
 *     ?_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D7A7C (-_WaitForMediaDlgProc@CCDBurn@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?CPL_BuildHssHelpURL@@YAJPEAGI@Z @ 0x1802CBCE0 (-CPL_BuildHssHelpURL@@YAJPEAGI@Z.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x180338914 (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_DialogCallback@CHardwareFailureDialog@@AEAAJPEAUHWND__@@I_K_J@Z @ 0x1804273EC (-_DialogCallback@CHardwareFailureDialog@@AEAAJPEAUHWND__@@I_K_J@Z.c)
 *     ?_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z @ 0x180428858 (-_ShowHelp@CInsertDiscDialog@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AEAAHI_K_JPEA_J@Z @ 0x1804A114C (-_CCSysLinkNotifyHandler@CPrepareDiscDialog@@AEAAHI_K_JPEA_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     memset_0 @ 0x180112B9C (memset_0.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x1801CB290 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x1801CB2E4 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 */

void __fastcall SHFireHelpEntryDataPoint(const unsigned __int16 *a1)
{
  _BYTE v2[144]; // [rsp+20h] [rbp-A8h] BYREF

  if ( Microsoft_Windows_Shell_Core_Provider_Context )
  {
    if ( EtwEventEnabled(Microsoft_Windows_Shell_Core_Provider_Context, &ShellTraceId_Explorer_Help_Launched) )
    {
      memset_0(v2, 0, 0x84uLL);
      SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)v2, a1);
      SHTraceSQMStream(&ShellTraceId_Explorer_Help_Launched, 0x38Fu, (struct _SHSQM_STREAM_ENTRY *)v2, 1u);
    }
  }
}
