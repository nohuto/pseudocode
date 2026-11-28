/*
 * XREFs of IPSecInitializeTaskOffloadModule @ 0x1C024D918
 * Callers:
 *     IPSecInitAllModules @ 0x1C023B220 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00EFA9C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C014BC9C (WfpReportErrorIPSec.c)
 *     IPSecCreateItomIfdb @ 0x1C02438CC (IPSecCreateItomIfdb.c)
 *     IPSecUpdateOffloadStatus @ 0x1C0243B1C (IPSecUpdateOffloadStatus.c)
 *     IPSecRegisterOffloadNlClient @ 0x1C0251220 (IPSecRegisterOffloadNlClient.c)
 *     WfpWaitNlClient @ 0x1C02527C8 (WfpWaitNlClient.c)
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1)
{
  __int64 ItomIfdb; // rbx

  ItomIfdb = 0LL;
  if ( *a1 )
    goto LABEL_8;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_ef35195e131d329a33b2e99137c62c75_Traceguids);
  }
  ItomIfdb = IPSecRegisterOffloadNlClient();
  if ( ItomIfdb || (IPSecUpdateOffloadStatus(), (ItomIfdb = IPSecCreateItomIfdb()) != 0) )
  {
    if ( qword_1C02029C0 )
      NmrDeregisterClient(qword_1C02029C0);
    WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
    WfpReportErrorIPSec(ItomIfdb, "IPSecInitializeTaskOffloadModule");
  }
  else
  {
LABEL_8:
    *a1 = 1;
  }
  return ItomIfdb;
}
