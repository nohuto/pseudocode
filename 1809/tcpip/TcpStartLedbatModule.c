/*
 * XREFs of TcpStartLedbatModule @ 0x1C00C4D60
 * Callers:
 *     <none>
 * Callees:
 *     TcpCheckLedbatTargetDelay @ 0x1C00C4DAC (TcpCheckLedbatTargetDelay.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

__int64 TcpStartLedbatModule()
{
  NTSTATUS v0; // ebx

  v0 = NmrRegisterProvider(&LedbatProviderNotify, 0LL, &LedbatProviderHandle);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_4188da552ce539de1ae08dc3dca1bc05_Traceguids);
    }
  }
  else
  {
    TcpStartedModules |= 0x80000000uLL;
  }
  TcpCheckLedbatTargetDelay();
  return (unsigned int)v0;
}
