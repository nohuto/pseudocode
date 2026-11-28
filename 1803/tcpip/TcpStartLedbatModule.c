/*
 * XREFs of TcpStartLedbatModule @ 0x1C010A420
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     TcpCheckLedbatTargetDelay @ 0x1C010A36C (TcpCheckLedbatTargetDelay.c)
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_4188da552ce539de1ae08dc3dca1bc05_Traceguids, v0);
    }
  }
  else
  {
    TcpStartedModules |= 0x80000000uLL;
  }
  TcpCheckLedbatTargetDelay();
  return (unsigned int)v0;
}
