/*
 * XREFs of ?Stop@CreateObjectTaskDelegate@@UEAAJPEAJ@Z @ 0x1803D54B0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803D3FFC (--0-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflecto.c)
 *     ??1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ @ 0x1803D42C8 (--1TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAA@XZ.c)
 *     ?StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ @ 0x1803D50E4 (-StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1803D536C (-Stop@-$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgRefle.c)
 */

__int64 __fastcall CreateObjectTaskDelegate::Stop(CreateObjectTaskDelegate *this, int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  int v7[2]; // [rsp+20h] [rbp-158h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v7,
    (__int64)"TaskServerDelegateStop");
  *(_QWORD *)v7 = &CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::`vftable';
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::StartActivity((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop *)v7);
  v4 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 2) + 32LL))(*((_QWORD *)this + 2), a2);
  v5 = v4;
  if ( v4 >= 0 )
  {
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 2);
    wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v7);
    v5 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      115LL,
      (__int64)"shell\\shell32\\createobjecttask.cpp",
      (const char *)(unsigned int)v4);
  }
  CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop::~TaskServerDelegateStop((CoCreateInstanceAsSystemTelemetry::TaskServerDelegateStop *)v7);
  return v5;
}
