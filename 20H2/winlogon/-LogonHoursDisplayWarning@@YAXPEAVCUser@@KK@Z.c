/*
 * XREFs of ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14007FEC4
 * Callers:
 *     ?LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x14007FD30 (-LogonHoursActionCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 *     ?LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140080200 (-LogonHoursWarningCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z.c)
 * Callees:
 *     ?RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z @ 0x14000EA30 (-RegQueryDWORD@CUser@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400368D8 (-WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
 *     WPP_SF_dd @ 0x140061A90 (WPP_SF_dd.c)
 *     ?WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z @ 0x140081944 (-WLEventWrite@@YAXAEBU_EVENT_DESCRIPTOR@@KK@Z.c)
 */

void __fastcall LogonHoursDisplayWarning(HKEY *a1, unsigned int a2, unsigned int a3)
{
  int v5; // r9d
  _DWORD v6[6]; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v7; // [rsp+68h] [rbp+20h] BYREF

  v7 = 0;
  CUser::RegQueryDWORD(
    a1,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System",
    (const WCHAR *)L"DontDisplayLogonHoursWarnings",
    0,
    (BYTE *)&v7);
  if ( v7 )
  {
    WLEventWrite(&WLEvt_LogonHoursExpiryWarning_Info, a2, a3);
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Du, (__int64)&WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
    }
  }
  else
  {
    switch ( a2 )
    {
      case 1u:
        v6[0] = 2025;
        break;
      case 2u:
        v6[0] = 2016;
        break;
      case 3u:
        v6[0] = 2026;
        break;
    }
    v6[1] = a3;
    v5 = WlRemindersDisplay(4, (unsigned __int16 *)v6, 0LL, 0);
    if ( v5 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x4Eu,
          (__int64)&WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids,
          v5);
      }
    }
    else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_dd(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x4Fu,
        (__int64)&WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids,
        a2);
    }
  }
}
