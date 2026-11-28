/*
 * XREFs of RawStartProviderModule @ 0x1C0117FB0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_SF_d @ 0x1C00E9190 (WPP_SF_d.c)
 *     InetStartTlProviderTransport @ 0x1C01A775C (InetStartTlProviderTransport.c)
 */

__int64 __fastcall RawStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // ebx

  started = InetStartTlProviderTransport(RawInetTransport, a2, &RawTlProviderCharacteristics, RawTlProviderDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_0f6d4c29b3553a3a5eb74da939e9f20c_Traceguids,
        started);
    }
  }
  else
  {
    RawStartedModules |= 0x10uLL;
  }
  return (unsigned int)started;
}
