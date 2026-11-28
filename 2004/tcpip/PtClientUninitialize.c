/*
 * XREFs of PtClientUninitialize @ 0x1C01B40A0
 * Callers:
 *     InetStopPortPoolModule @ 0x1C00F3390 (InetStopPortPoolModule.c)
 * Callees:
 *     WPP_SF_ @ 0x1C00EFA9C (WPP_SF_.c)
 *     CleanupClientGlobals @ 0x1C01B3B18 (CleanupClientGlobals.c)
 *     PtLocalClientUninitialize @ 0x1C01B46B4 (PtLocalClientUninitialize.c)
 *     FseCloseListeningSocket @ 0x1C01B4700 (FseCloseListeningSocket.c)
 *     FseMidlObjectShutdown @ 0x1C01B5F24 (FseMidlObjectShutdown.c)
 *     CloseSocketForPartition @ 0x1C01B6278 (CloseSocketForPartition.c)
 *     FseWskDeregister @ 0x1C01B7020 (FseWskDeregister.c)
 */

void PtClientUninitialize()
{
  if ( gIsClientInitialized )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_1a51be5053e631442a8616f24b579529_Traceguids);
    if ( g_PortTrackerMode <= 0 )
      goto LABEL_10;
    if ( g_PortTrackerMode <= 2 )
      goto LABEL_9;
    if ( g_PortTrackerMode == 3 )
    {
      PtLocalClientUninitialize();
      goto LABEL_10;
    }
    if ( g_PortTrackerMode == 4 )
    {
LABEL_9:
      FseCloseListeningSocket(*((_QWORD *)gPtClientGlobals + 15));
      CloseSocketForPartition(*((_QWORD *)gPtClientGlobals + 14));
      FseWskDeregister();
      CleanupClientGlobals();
      FseMidlObjectShutdown();
    }
LABEL_10:
    gIsClientInitialized = 0;
  }
}
