/*
 * XREFs of TcpStartDctcpModule @ 0x1C0111950
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

__int64 TcpStartDctcpModule()
{
  NTSTATUS v0; // ebx

  v0 = NmrRegisterProvider(&DctcpProviderNotify, 0LL, &DctcpProviderHandle);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_090eac9d82ec3a59f6f6f68db04c43a9_Traceguids, v0);
    }
  }
  else
  {
    TcpStartedModules |= 0x40000000uLL;
  }
  return (unsigned int)v0;
}
