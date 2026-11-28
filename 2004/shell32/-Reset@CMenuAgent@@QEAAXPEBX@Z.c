/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x180554368
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180553F00 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x1805539B8 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_1806DC098 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_1806DC078, 0x201u, 0x203u, 1u) )
      ;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_1806DC090 + 80LL))(
      qword_1806DC090,
      (qword_1806DC088 + 136) & -(__int64)(qword_1806DC088 != 0),
      0LL);
    if ( (dword_1806DC0A0 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_1806DC090 + 72LL))(qword_1806DC090, 1LL);
    SendMessageW(qword_1806DC078, 0x1403u, 0LL, 0LL);
    qword_1806DC078 = 0LL;
    hWnd = 0LL;
    SafeRelease<IShellItemArray>(&qword_1806DC090);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_1806DC088);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_1806DC098 = 0LL;
  }
}
