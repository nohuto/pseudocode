/*
 * XREFs of ?OnRudeWindowStateChange@QuietHoursService@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x18009F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18003C8C4 (-Stop@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag.c)
 *     ??1?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180063938 (--1-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Pa.c)
 *     ?Destroy@?$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800639B4 (-Destroy@-$ActivityBase@VQuietHoursServiceTraceProvider@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflector.c)
 *     ??$?0H@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAH@Z @ 0x18009F9FC (--$-0H@OnRudeWindowStateChange@QuietHoursServiceTraceProvider@@AEAA@U-$integral_constant@D$0A@@w.c)
 *     ?RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ @ 0x18009FB24 (-RaiseWnfIfStateChanged@QuietHoursService@@AEAAXXZ.c)
 *     ?IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z @ 0x18009FEC8 (-IsProcessInExclusionList@QuietHoursService@@AEBA_NPEBG@Z.c)
 *     _lambda_ec1d528b2af59d8574b0bcffef0922f2_::operator() @ 0x18009FFFC (_lambda_ec1d528b2af59d8574b0bcffef0922f2_--operator().c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     memset_0 @ 0x1800B2133 (memset_0.c)
 */

__int64 __fastcall QuietHoursService::OnRudeWindowStateChange(__int64 a1, __int64 a2, __int64 a3)
{
  char v4; // si
  int v5; // ebx
  __int64 v7; // [rsp+28h] [rbp-E0h] BYREF
  _QWORD v8[3]; // [rsp+30h] [rbp-D8h] BYREF
  _QWORD v9[40]; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int16 v10[264]; // [rsp+188h] [rbp+80h] BYREF
  __int64 v11; // [rsp+3D8h] [rbp+2D0h] BYREF

  v11 = a3;
  v8[2] = -2LL;
  v4 = 1;
  v5 = a2 & 1;
  LODWORD(v7) = v5 != 0;
  QuietHoursServiceTraceProvider::OnRudeWindowStateChange::OnRudeWindowStateChange(v9, a2, &v7);
  if ( !v5 )
  {
    v4 = 0;
LABEL_4:
    *(_BYTE *)(a1 + 345) = v4;
    QuietHoursService::RaiseWnfIfStateChanged((QuietHoursService *)(a1 - 96));
    goto LABEL_5;
  }
  if ( !v11 )
    goto LABEL_4;
  memset_0(v10, 0, 0x208uLL);
  v8[0] = &v11;
  v8[1] = v10;
  lambda_ec1d528b2af59d8574b0bcffef0922f2_::operator()(v8);
  if ( !QuietHoursService::IsProcessInExclusionList((QuietHoursService *)(a1 - 96), v10) )
    goto LABEL_4;
LABEL_5:
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v9);
  v9[0] = &QuietHoursServiceTraceProvider::OnRudeWindowStateChange::`vftable';
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v9);
  wil::ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<QuietHoursServiceTraceProvider,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v9);
  return 0LL;
}
