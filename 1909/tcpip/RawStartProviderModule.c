/*
 * XREFs of RawStartProviderModule @ 0x1C00D2D80
 * Callers:
 *     <none>
 * Callees:
 *     InetStartTlProviderTransport @ 0x1C00D2DC0 (InetStartTlProviderTransport.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 */

__int64 __fastcall RawStartProviderModule(__int64 a1, __int64 a2)
{
  int started; // ebx

  started = InetStartTlProviderTransport(RawInetTransport, a2, &RawTlProviderCharacteristics, &RawTlProviderDispatch);
  if ( started < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        10LL,
        &WPP_0f6d4c29b3553a3a5eb74da939e9f20c_Traceguids,
        (unsigned int)started);
    }
  }
  else
  {
    RawStartedModules |= 0x10uLL;
  }
  return (unsigned int)started;
}
