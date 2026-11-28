/*
 * XREFs of ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140024310
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x14000C644 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x14000C668 (_TlgWrite.c)
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x14002BCCC (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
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
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE4u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids);
  }
  v1 = WlRemindersDisplay(5LL, 0LL, 0LL, 0LL);
  v3 = v1;
  if ( v1
    && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xE5u, (__int64)&WPP_02ec4ca63a423ee95c9172e6c96d31a4_Traceguids, v1);
  }
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400000000000uLL) )
    {
      v7 = 0;
      v5 = &v3;
      v6 = 4;
      TlgWrite(v2, &unk_1400760FD, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
