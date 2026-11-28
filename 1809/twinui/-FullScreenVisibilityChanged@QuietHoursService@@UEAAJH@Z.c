/*
 * XREFs of ?FullScreenVisibilityChanged@QuietHoursService@@UEAAJH@Z @ 0x18033FF70
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshQuietHoursState@QuietHoursService@@AEAAXXZ @ 0x180097C38 (-RefreshQuietHoursState@QuietHoursService@@AEAAXXZ.c)
 *     ??1?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180097DC4 (--1-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180097E20 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800980F0 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009847C (--0-$ActivityBase@VQuietHoursServiceTraceProvider@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ?StartActivity@FullScreenVisibilityChanged@QuietHoursServiceTraceProvider@@QEAAX_N@Z @ 0x180340308 (-StartActivity@FullScreenVisibilityChanged@QuietHoursServiceTraceProvider@@QEAAX_N@Z.c)
 */

__int64 __fastcall QuietHoursService::FullScreenVisibilityChanged(QuietHoursService *this, BOOL a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v5,
    (__int64)"FullScreenVisibilityChanged");
  v5[0] = &QuietHoursServiceTraceProvider::FullScreenVisibilityChanged::`vftable';
  LOBYTE(a2) = a2;
  QuietHoursServiceTraceProvider::FullScreenVisibilityChanged::StartActivity(
    (QuietHoursServiceTraceProvider::FullScreenVisibilityChanged *)v5,
    a2);
  *((_BYTE *)this + 522) = a2;
  QuietHoursService::RefreshQuietHoursState((QuietHoursService *)((char *)this - 104));
  wil::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v5);
  v5[0] = &QuietHoursServiceTraceProvider::FullScreenVisibilityChanged::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v5);
  wil::ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,0,0,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v5);
  return 0LL;
}
