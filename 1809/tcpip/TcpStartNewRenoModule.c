/*
 * XREFs of TcpStartNewRenoModule @ 0x1C00E2410
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

__int64 TcpStartNewRenoModule()
{
  NTSTATUS v0; // ebx

  v0 = NmrRegisterProvider(&NewRenoProviderNotify, 0LL, &NewRenoProviderHandle);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_a43e7627706434ed12112f771af979f8_Traceguids);
    }
  }
  else
  {
    TcpStartedModules |= 0x20000000uLL;
  }
  return (unsigned int)v0;
}
