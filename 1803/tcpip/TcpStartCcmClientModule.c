/*
 * XREFs of TcpStartCcmClientModule @ 0x1C0110400
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 */

__int64 TcpStartCcmClientModule()
{
  NTSTATUS v0; // ebx

  qword_1C01E8F88 = (__int64)&CcmProviderList;
  CcmProviderList = (__int64)&CcmProviderList;
  v0 = NmrRegisterClient(&CcmClientNotify, 0LL, &CcmClientHandle);
  if ( v0 < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_898631c520973a642f8cc29202dc5e71_Traceguids, v0);
    }
  }
  else
  {
    TcpStartedModules |= 0x1000000uLL;
  }
  return (unsigned int)v0;
}
