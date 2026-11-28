/*
 * XREFs of ?Stop@CreateObjectTaskServer@@UEAAJPEAJ@Z @ 0x1803D5590
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180039D14 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803D3FFC (--0-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     ??1?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1803D4168 (--1-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     ?Destroy@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1803D4758 (-Destroy@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRe.c)
 *     ?StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1803D5294 (-StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803D536C (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefle.c)
 */

__int64 __fastcall CreateObjectTaskServer::Stop(LPUNKNOWN pUnk, int *a2)
{
  HRESULT v3; // eax
  HRESULT v4; // eax
  int v6[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  *a2 = 0;
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v6,
    (__int64)"TaskServerStop");
  *(_QWORD *)v6 = &CoCreateInstanceAsSystemTelemetry::TaskServerStop::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerStop::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerStop *)v6);
  SafeRelease<IUpdatableItemSet>((__int64 *)&pUnk[4]);
  if ( LODWORD(pUnk[3].lpVtbl) )
  {
    v3 = CoDisconnectObject(pUnk, 0);
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB0,
        (__int64)"shell\\shell32\\createobjecttask.cpp",
        (const char *)(unsigned int)v3);
    v4 = CoRevokeClassObject((DWORD)pUnk[3].lpVtbl);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xB1,
        (__int64)"shell\\shell32\\createobjecttask.cpp",
        (const char *)(unsigned int)v4);
    LODWORD(pUnk[3].lpVtbl) = 0;
  }
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v6);
  *(_QWORD *)v6 = &CoCreateInstanceAsSystemTelemetry::TaskServerStop::`vftable';
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v6);
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
  return 0LL;
}
