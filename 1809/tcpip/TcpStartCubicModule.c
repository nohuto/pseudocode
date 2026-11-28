/*
 * XREFs of TcpStartCubicModule @ 0x1C00C4E70
 * Callers:
 *     <none>
 * Callees:
 *     TcpConfigureCubicFromReg @ 0x1C00C4EC0 (TcpConfigureCubicFromReg.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 */

__int64 TcpStartCubicModule()
{
  NTSTATUS v0; // ebx

  v0 = NmrRegisterProvider(&CubicProviderNotify, 0LL, &CubicProviderHandle);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_c19f443f3a00339cf8cade0174b32a79_Traceguids);
    }
  }
  else
  {
    TcpStartedModules |= 0x100000000uLL;
  }
  TcpConfigureCubicFromReg();
  return (unsigned int)v0;
}
