/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x18052A384
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180529EC0 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x180529984 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_180681758 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_180681738, 0x201u, 0x203u, 1u) )
      ;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_180681750 + 80LL))(
      qword_180681750,
      (qword_180681748 + 136) & -(__int64)(qword_180681748 != 0),
      0LL);
    if ( (dword_180681760 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180681750 + 72LL))(qword_180681750, 1LL);
    SendMessageW(qword_180681738, 0x1403u, 0LL, 0LL);
    qword_180681738 = 0LL;
    hWnd = 0LL;
    SafeRelease<IShellItemArray>(&qword_180681750);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_180681748);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_180681758 = 0LL;
  }
}
