/*
 * XREFs of ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x180097D10
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshQuietHoursState@QuietHoursService@@AEAAXXZ @ 0x180097C38 (-RefreshQuietHoursState@QuietHoursService@@AEAAXXZ.c)
 *     ??1?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180097DC4 (--1-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180097E20 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800980F0 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ?StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x180098274 (-StartActivity@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009847C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

__int64 __fastcall QuietHoursService::OnRudeWindowStateChange(__int64 a1, char a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    v5,
    "OnRudeWindowStateChange");
  a2 &= 1u;
  v5[0] = &QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::StartActivity(
    (QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)v5,
    a2);
  *(_BYTE *)(a1 + 529) = a2;
  QuietHoursService::RefreshQuietHoursState((QuietHoursService *)(a1 - 96));
  wil::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(v5);
  v5[0] = &QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v5);
  wil::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(v5);
  return 0LL;
}
