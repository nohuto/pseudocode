/*
 * XREFs of ?RestoreConnections@@YAKPEAX@Z @ 0x140017C10
 * Callers:
 *     <none>
 * Callees:
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z @ 0x14001A110 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400374C8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

__int64 __fastcall RestoreConnections(void **a1)
{
  void *v1; // rdi
  unsigned int v2; // ebx
  unsigned int v4; // eax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v2 = 0;
  v5 = 0;
  WLEventWrite(&WLEvt_RestoringNetConnections_Start);
  WNetRestoreAllConnectionsW(0LL, 0LL, &v5);
  if ( v5 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 168LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids);
    }
    v4 = WlRemindersDisplay(1LL, 0LL, 0LL, 1LL);
    v2 = v4;
    if ( v4
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 169LL, &WPP_b23070dc88bb3138f5ce25a9791c8877_Traceguids, v4);
    }
  }
  WLEventWrite(&WLEvt_RestoringNetConnections_Stop);
  SetEvent(v1);
  return v2;
}
