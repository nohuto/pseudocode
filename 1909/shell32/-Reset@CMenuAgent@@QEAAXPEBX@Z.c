/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x180529DE4
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180529920 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D6C54 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x1805293E4 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_180681708 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_1806816E8, 0x201u, 0x203u, 1u) )
      ;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_180681700 + 80LL))(
      qword_180681700,
      (qword_1806816F8 + 136) & -(__int64)(qword_1806816F8 != 0),
      0LL);
    if ( (dword_180681710 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180681700 + 72LL))(qword_180681700, 1LL);
    SendMessageW(qword_1806816E8, 0x1403u, 0LL, 0LL);
    qword_1806816E8 = 0LL;
    hWnd = 0LL;
    SafeRelease<IShellItemArray>(&qword_180681700);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_1806816F8);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_180681708 = 0LL;
  }
}
