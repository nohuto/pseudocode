/*
 * XREFs of ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x1400439CC
 * Callers:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x1400436A0 (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x140010ABC (WPP_SF_.c)
 *     WPP_SF_d @ 0x140010ADC (WPP_SF_d.c)
 *     ?GetElevatedLuidIfExists@@YAKPEAXPEAU_LUID@@@Z @ 0x14004219C (-GetElevatedLuidIfExists@@YAKPEAXPEAU_LUID@@@Z.c)
 *     ?CreateCredsStaleReminderEvent@@YAPEAXPEAU_LUID@@PEBG@Z @ 0x14004EE28 (-CreateCredsStaleReminderEvent@@YAPEAXPEAU_LUID@@PEBG@Z.c)
 */

void __fastcall CUser::InitializeEventsAndTimers(
        CUser *this,
        void **a2,
        void **a3,
        struct _TP_WAIT **a4,
        struct _TP_WAIT **WaitReturn,
        unsigned __int16 *a6,
        void (__cdecl *Callback)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT))
{
  int ElevatedLuidIfExists; // ebx
  void *CredsStaleReminderEvent; // rax
  int LastError; // eax
  unsigned __int16 v14; // dx
  CMachine *v15; // rcx
  void *v16; // rax
  struct _LUID v17; // [rsp+50h] [rbp+8h] BYREF

  ElevatedLuidIfExists = GetElevatedLuidIfExists(*((HANDLE *)this + 17), &v17);
  if ( *a2 )
    goto LABEL_37;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x77u, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
  }
  CredsStaleReminderEvent = CreateCredsStaleReminderEvent((struct _LUID *)this + 16, a6);
  *a2 = CredsStaleReminderEvent;
  if ( !CredsStaleReminderEvent )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v14 = 120;
LABEL_11:
      v15 = WPP_GLOBAL_Control;
LABEL_34:
      WPP_SF_d(*((_QWORD *)v15 + 2), v14, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids, LastError);
      return;
    }
    return;
  }
  if ( ElevatedLuidIfExists || (v16 = CreateCredsStaleReminderEvent(&v17, a6), (*a3 = v16) != 0LL) )
  {
LABEL_37:
    if ( *a4 )
      return;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x7Au, (__int64)&WPP_4f40e3d980e1311c2af452578faab3bb_Traceguids);
    }
    LastError = TpAllocWait(a4, Callback, 0LL, 0LL);
    if ( LastError >= 0 )
    {
      if ( !ElevatedLuidIfExists )
      {
        LastError = TpAllocWait(WaitReturn, Callback, 0LL, 0LL);
        if ( LastError < 0 )
        {
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v14 = 124;
            goto LABEL_34;
          }
        }
      }
    }
    else
    {
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v14 = 123;
        goto LABEL_34;
      }
    }
    return;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    v14 = 121;
    goto LABEL_11;
  }
}
