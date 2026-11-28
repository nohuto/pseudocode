/*
 * XREFs of ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140059F90
 * Callers:
 *     <none>
 * Callees:
 *     _TlgWrite @ 0x140007458 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x1400074F4 (_TlgKeywordOn.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14005CEA0 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 */

void __fastcall WLGeneric_CredsAreStaleReminder_Enter(struct _StateMachineCallContext *a1)
{
  int v1; // eax
  const struct _TlgProvider_t *v2; // rcx
  int v3; // [rsp+30h] [rbp-48h] BYREF
  char pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v5; // [rsp+58h] [rbp-20h]
  int v6; // [rsp+60h] [rbp-18h]
  int v7; // [rsp+64h] [rbp-14h]

  v3 = 0;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE1u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids);
  }
  v1 = WlRemindersDisplay(5LL, 0LL, 0LL, 0LL);
  v3 = v1;
  if ( v1
    && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE2u, (__int64)&WPP_270d9cc7121e3dacab5de00b20c4a432_Traceguids, v1);
  }
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v7 = 0;
      v5 = &v3;
      v6 = 4;
      TlgWrite(v2, &unk_140080EF6, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
