/*
 * XREFs of ?Reset@CMenuAgent@@QEAAXPEBX@Z @ 0x180528464
 * Callers:
 *     ?Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z @ 0x180527FA0 (-Popup@CTrackPopupBar@@UEAAJPEAU_POINTL@@PEAU_RECTL@@H@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180029004 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z @ 0x180527A74 (--$SafeRelease@VCTrackPopupBar@@@@YAXPEAPEAVCTrackPopupBar@@@Z.c)
 */

void __fastcall CMenuAgent::Reset(CMenuAgent *this, void *a2)
{
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( qword_18067E648 == a2 )
  {
    while ( PeekMessageW(&Msg, qword_18067E628, 0x201u, 0x203u, 1u) )
      ;
    (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)qword_18067E640 + 80LL))(
      qword_18067E640,
      (qword_18067E638 + 136) & -(__int64)(qword_18067E638 != 0),
      0LL);
    if ( (dword_18067E650 & 1) == 0 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_18067E640 + 72LL))(qword_18067E640, 1LL);
    SendMessageW(qword_18067E628, 0x1403u, 0LL, 0LL);
    qword_18067E628 = 0LL;
    hWnd = 0LL;
    SafeRelease<IShellItemArray>(&qword_18067E640);
    SafeRelease<CTrackPopupBar>((CBaseBar **)&qword_18067E638);
    if ( g_menuagent )
    {
      UnhookWindowsHookEx(g_menuagent);
      g_menuagent = 0LL;
    }
    qword_18067E648 = 0LL;
  }
}
