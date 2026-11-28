/*
 * XREFs of TcpStartCubicModule @ 0x1C0111D90
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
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
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_58cd40dea2743bb961cd623d5987d006_Traceguids, v0);
    }
  }
  else
  {
    TcpStartedModules |= 0x100000000uLL;
  }
  return (unsigned int)v0;
}
