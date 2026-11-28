/*
 * XREFs of WlNotificationClientInit @ 0x140032D0C
 * Callers:
 *     WinMain @ 0x140022310 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x14005BB40 (WPP_SF_d.c)
 */

__int64 WlNotificationClientInit()
{
  unsigned int v0; // ebx
  int v1; // edi

  v0 = 0;
  v1 = RtlInitializeCriticalSection(&g_HungNotificationListLock);
  if ( v1 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        13LL,
        &WPP_1ef36a78667131dc70d91177d32aebf8_Traceguids,
        (unsigned int)v1);
    }
    return RtlNtStatusToDosError(v1);
  }
  return v0;
}
