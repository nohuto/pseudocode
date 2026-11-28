/*
 * XREFs of StartLoadingFonts @ 0x140032BBC
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 StartLoadingFonts()
{
  ULONG v0; // ebx
  int v1; // eax
  unsigned int v2; // edi

  v0 = 0;
  v1 = TpSimpleTryPost((PTP_SIMPLE_CALLBACK)FontLoaderWorkerCallback, 0LL, 0LL);
  v2 = v1;
  if ( v1 < 0 )
  {
    v0 = RtlNtStatusToDosError(v1);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_e24da56f9de334935060f76621ccc52a_Traceguids, v2);
    }
  }
  return v0;
}
