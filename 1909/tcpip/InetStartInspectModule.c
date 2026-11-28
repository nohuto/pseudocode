/*
 * XREFs of InetStartInspectModule @ 0x1C00A2A70
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleInitialize @ 0x1C00A38B8 (WfpAleInitialize.c)
 *     InetStartInspectionModule @ 0x1C00A4048 (InetStartInspectionModule.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 *     InetStopInspectionModule @ 0x1C0152410 (InetStopInspectionModule.c)
 *     WfpAleUninitialize @ 0x1C015BAF0 (WfpAleUninitialize.c)
 *     EQoSStartModules @ 0x1C025ECB8 (EQoSStartModules.c)
 */

__int64 InetStartInspectModule()
{
  char v0; // si
  char v1; // bp
  char v2; // di
  int started; // ebx
  PDEVICE_OBJECT v5; // rcx
  __int64 v6; // rdx

  v0 = 0;
  v1 = 0;
  v2 = 0;
  started = WfpAleInitialize();
  if ( started < 0 )
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v6 = 12LL;
      goto LABEL_21;
    }
  }
  else
  {
    v0 = 1;
    started = InetStartInspectionModule();
    if ( started < 0 )
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v6 = 11LL;
        goto LABEL_21;
      }
    }
    else
    {
      v1 = 1;
      started = WfpStartStreamShim(
                  &InetInspectInjectSend,
                  &InetInspectInjectReceive,
                  &InetInspectInjectDisconnect,
                  &InetInspectInjectRemoteDisconnect,
                  InetInspectSendComplete,
                  InetInspectReceiveComplete,
                  InetInspectDisconnectComplete,
                  InetInspectReferenceEndpoint,
                  InetInspectDereferenceEndpoint,
                  WfpAleOobAcquireStreamEndpoint,
                  WfpShimIndicateDiscardGeneral);
      if ( started >= 0 )
      {
        v2 = 1;
        goto LABEL_5;
      }
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v6 = 10LL;
LABEL_21:
        WPP_SF_d(*((_QWORD *)v5 + 3), v6, &WPP_78ddb80a194d322ac5edeabd14c232d0_Traceguids, (unsigned int)started);
      }
    }
  }
LABEL_5:
  if ( started < 0 )
  {
    if ( v2 )
      WfpStopStreamShim();
    if ( v1 )
      InetStopInspectionModule();
    if ( v0 )
      WfpAleUninitialize();
  }
  else
  {
    started = EQoSStartModules();
    if ( started < 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          13LL,
          &WPP_78ddb80a194d322ac5edeabd14c232d0_Traceguids,
          (unsigned int)started);
      }
    }
    else
    {
      InetStartedModules |= 1uLL;
    }
  }
  return (unsigned int)started;
}
