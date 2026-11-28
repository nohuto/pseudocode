/*
 * XREFs of ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009B450
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002DC98 (--1-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002DD14 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180067E04 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??$?0H@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAH@Z @ 0x18009B57C (--$-0H@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@AEAA@U-$integral_constant@D$0A@@w.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18009B6A4 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z @ 0x18009BA48 (-IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z.c)
 *     _lambda_ec1d528b2af59d8574b0bcffef0922f2_::operator() @ 0x18009BB7C (_lambda_ec1d528b2af59d8574b0bcffef0922f2_--operator().c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B0293 (memset_0.c)
 */

__int64 __fastcall QuietHoursService::OnRudeWindowStateChange(
        QuietHoursService *this,
        RudeWindowStateChangeFlags flags,
        HWND__ *window)
{
  unsigned __int8 v4; // si
  __int32 v5; // ebx
  HRESULT v6; // edx
  int __formal[2]; // [rsp+28h] [rbp-E0h] BYREF
  HWND__ **v9; // [rsp+30h] [rbp-D8h]
  wchar_t *v10; // [rsp+38h] [rbp-D0h]
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange activity; // [rsp+40h] [rbp-C8h] BYREF
  wchar_t processFullPath[268]; // [rsp+180h] [rbp+78h] BYREF
  HWND__ *v13; // [rsp+3D8h] [rbp+2D0h] BYREF

  v13 = window;
  activity.__vftable = (QuietHoursServiceTraceProvider::OnRudeWindowStateChange_vtbl *)-2LL;
  v4 = 1;
  v5 = flags & 1;
  __formal[0] = v5 != 0;
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::OnRudeWindowStateChange(
    (QuietHoursServiceTraceProvider::OnRudeWindowStateChange *)&activity.m_callbackHolder,
    (wistd::integral_constant<char,0>)flags,
    __formal);
  if ( !v5 )
  {
    v4 = 0;
LABEL_4:
    this->_monitorServiceCookie.m_unregisterFunction.__buf_.__data[65] = v4;
    QuietHoursService::RaiseWnfIfStateChanged((QuietHoursService *)((char *)this - 96));
    goto LABEL_5;
  }
  if ( !v13 )
    goto LABEL_4;
  memset_0(&processFullPath[4], 0, 0x208uLL);
  v9 = &v13;
  v10 = &processFullPath[4];
  lambda_ec1d528b2af59d8574b0bcffef0922f2_::operator()();
  if ( !QuietHoursService::IsProcessInExclusionList((QuietHoursService *)((char *)this - 96), &processFullPath[4]) )
    goto LABEL_4;
LABEL_5:
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder,
    v6);
  activity.m_callbackHolder.m_ppThreadList = (wil::details::ThreadFailureCallbackHolder **)QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType> *)&activity.m_callbackHolder);
  return 0LL;
}
