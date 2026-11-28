/*
 * XREFs of EQoSStartModules @ 0x1C025A658
 * Callers:
 *     InetStartInspectModule @ 0x1C00B4C40 (InetStartInspectModule.c)
 * Callees:
 *     McGenEventRegister @ 0x1C00B4EA0 (McGenEventRegister.c)
 *     McGenEventUnregister @ 0x1C012FA44 (McGenEventUnregister.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     EQoSStartCounters @ 0x1C0227BAC (EQoSStartCounters.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C022BA80 (EQoSCleanupPolicyGlobals.c)
 *     EQoSStopUnifiedProvider @ 0x1C022BF34 (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C022BF70 (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C022C3B0 (EQoSHkeClientTerminate.c)
 *     EQoSInitializeProxy @ 0x1C025A6D8 (EQoSInitializeProxy.c)
 *     EQoSStartUnifiedProvider @ 0x1C025A76C (EQoSStartUnifiedProvider.c)
 *     EQoSHkeClientInitialize @ 0x1C025A7D8 (EQoSHkeClientInitialize.c)
 *     EQoSStartPacerClient @ 0x1C025A86C (EQoSStartPacerClient.c)
 *     EQoSInitializePolicyGlobals @ 0x1C025A940 (EQoSInitializePolicyGlobals.c)
 */

__int64 __fastcall EQoSStartModules(__int64 a1, ETWENABLECALLBACK *a2)
{
  int v2; // ebx

  McGenEventRegister(&EQOS_EVENT_PROVIDER, a2, &EQOS_EVENT_PROVIDER_Context, &EQOS_EVENT_PROVIDER_Context);
  v2 = EQoSInitializePolicyGlobals();
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x19u,
        (__int64)&WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids,
        v2);
    }
  }
  else
  {
    v2 = EQoSStartPacerClient();
    if ( v2 < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x1Au,
          (__int64)&WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids,
          v2);
      }
    }
    else
    {
      v2 = EQoSHkeClientInitialize();
      if ( v2 < 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x1Bu,
            (__int64)&WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids,
            v2);
        }
      }
      else
      {
        v2 = EQoSStartUnifiedProvider();
        if ( v2 < 0 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Cu,
              (__int64)&WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids,
              v2);
          }
        }
        else
        {
          v2 = EQoSStartCounters();
          if ( v2 >= 0 )
          {
            EQoSInitializeProxy();
            return 0LL;
          }
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x1Du,
              (__int64)&WPP_bd3a20c55150333ebc6d99f7e9f371af_Traceguids,
              v2);
          }
          EQoSStopUnifiedProvider();
        }
        EQoSHkeClientTerminate();
      }
      EQoSStopPacerClient();
    }
    EQoSCleanupPolicyGlobals();
  }
  McGenEventUnregister(&EQOS_EVENT_PROVIDER_Context);
  return (unsigned int)v2;
}
