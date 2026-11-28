/*
 * XREFs of ?RefreshQuietHoursState@QuietHoursService@@AEAAXXZ @ 0x180097C38
 * Callers:
 *     ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180097D10 (-OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z.c)
 *     ?FullScreenVisibilityChanged@QuietHoursService@@UEAAJH@Z @ 0x18033FF70 (-FullScreenVisibilityChanged@QuietHoursService@@UEAAJH@Z.c)
 *     ?OnGameFocusChange@QuietHoursService@@UEAAJE@Z @ 0x180340250 (-OnGameFocusChange@QuietHoursService@@UEAAJE@Z.c)
 * Callees:
 *     ??1?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180097DC4 (--1-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180097E20 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@RefreshQHState@QuietHoursServiceTraceProvider@@QEAAX_N000@Z @ 0x180097E68 (-Stop@RefreshQHState@QuietHoursServiceTraceProvider@@QEAAX_N000@Z.c)
 *     ?StartActivity@RefreshQHState@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x18009818C (-StartActivity@RefreshQHState@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009847C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

void __fastcall QuietHoursService::RefreshQuietHoursState(QuietHoursService *this)
{
  char v2; // dl
  char v3; // al
  int Buffer[4]; // [rsp+30h] [rbp-168h] BYREF
  _QWORD v5[40]; // [rsp+40h] [rbp-158h] BYREF

  wil::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    v5,
    "RefreshQHState");
  v2 = *((_BYTE *)this + 627);
  v5[0] = &QuietHoursServiceTraceProvider::RefreshQHState::`vftable';
  QuietHoursServiceTraceProvider::RefreshQHState::StartActivity(
    (QuietHoursServiceTraceProvider::RefreshQHState *)v5,
    v2);
  v3 = *((_BYTE *)this + 624);
  if ( *((_BYTE *)this + 627) )
  {
    if ( !v3 || !*((_BYTE *)this + 625) && !*((_BYTE *)this + 626) )
    {
      *((_BYTE *)this + 627) = 0;
      Buffer[0] = 0;
LABEL_11:
      RtlPublishWnfStateData(WNF_SHEL_QUIET_MOMENT_GAME_MODE_CHANGED, 0LL, Buffer, 4u, 0LL);
    }
  }
  else if ( v3 && (*((_BYTE *)this + 625) || *((_BYTE *)this + 626)) )
  {
    *((_BYTE *)this + 627) = 1;
    Buffer[0] = 1;
    goto LABEL_11;
  }
  QuietHoursServiceTraceProvider::RefreshQHState::Stop(
    (QuietHoursServiceTraceProvider::RefreshQHState *)v5,
    *((_BYTE *)this + 627),
    *((_BYTE *)this + 624),
    *((_BYTE *)this + 625),
    *((_BYTE *)this + 626));
  v5[0] = &QuietHoursServiceTraceProvider::RefreshQHState::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v5);
  wil::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(v5);
}
