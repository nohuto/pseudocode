/*
 * XREFs of IPSecInitializeTaskOffloadModule @ 0x1C023501C
 * Callers:
 *     IPSecInitAllModules @ 0x1C02351C4 (IPSecInitAllModules.c)
 * Callees:
 *     WPP_SF_ @ 0x1C013012C (WPP_SF_.c)
 *     WfpReportErrorIPSec @ 0x1C0174ECC (WfpReportErrorIPSec.c)
 *     IPSecUpdateOffloadStatus @ 0x1C0235098 (IPSecUpdateOffloadStatus.c)
 *     IPSecRegisterOffloadNlClient @ 0x1C0235148 (IPSecRegisterOffloadNlClient.c)
 *     IPSecCreateItomIfdb @ 0x1C0235810 (IPSecCreateItomIfdb.c)
 *     WfpWaitNlClient @ 0x1C02502FC (WfpWaitNlClient.c)
 */

__int64 __fastcall IPSecInitializeTaskOffloadModule(_DWORD *a1)
{
  __int64 ItomIfdb; // rbx

  ItomIfdb = 0LL;
  if ( *a1 )
    goto LABEL_6;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20000) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_3385ef317c283219dc94e0826d11dc7d_Traceguids);
  }
  ItomIfdb = IPSecRegisterOffloadNlClient();
  if ( ItomIfdb || (IPSecUpdateOffloadStatus(), (ItomIfdb = IPSecCreateItomIfdb()) != 0) )
  {
    if ( qword_1C02029A0 )
      NmrDeregisterClient(qword_1C02029A0);
    WfpWaitNlClient(&gIPSecNlTaskOffloadClientInfo);
    WfpReportErrorIPSec(ItomIfdb, "IPSecInitializeTaskOffloadModule");
  }
  else
  {
LABEL_6:
    *a1 = 1;
  }
  return ItomIfdb;
}
