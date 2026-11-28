/*
 * XREFs of ??$?0$$V@QueryAssignedAccessType@WindowMessageServiceTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18005EEB4
 * Callers:
 *     ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ @ 0x18005EDE8 (-IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000FFAC (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E320 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180052434 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ?get@?$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLogging@@P6AXXZ@Z @ 0x18005F0F0 (-get@-$static_lazy@VWindowMessageServiceLogging@@@details@wil@@QEAAPEAVWindowMessageServiceLoggi.c)
 *     ??0?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18005F1A4 (--0-$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProvide.c)
 *     ?zInternalRelatedId@?$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800C04EC (-zInternalRelatedId@-$ActivityBase@VMTCUILogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Par.c)
 */

__int64 __fastcall WindowMessageServiceTelemetry::QueryAssignedAccessType::QueryAssignedAccessType(__int64 a1, char a2)
{
  __int64 v3; // rdi
  __int64 v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  _DWORD *v6; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v9; // rax
  PSRWLOCK SRWLock; // [rsp+40h] [rbp+8h] BYREF
  DWORD v11; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v11) = a2;
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)a1);
  *(_QWORD *)a1 = &WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &SRWLock);
  v3 = *(_QWORD *)(a1 + 48);
  if ( **(_DWORD **)(wil::details::static_lazy<WindowMessageServiceLogging>::get(
                       v4,
                       _lambda_7d96ac0ee66ba536cee93ca71a136a4c_::_lambda_invoker_cdecl_)
                   + 8) > 5u )
    EventActivityIdControl(3u, (LPGUID)(v3 + 8));
  else
    *(_OWORD *)(v3 + 8) = 0LL;
  v5 = SRWLock;
  *(_DWORD *)v3 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
  v6 = *(_DWORD **)(wil::details::static_lazy<WindowMessageServiceLogging>::get(
                      v5,
                      _lambda_7d96ac0ee66ba536cee93ca71a136a4c_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v6 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    SRWLock = 0LL;
    v11 = CurrentThreadId;
    v9 = (const GUID *)wil::ActivityBase<MTCUILogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(a1);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      (__int64)v6,
      byte_1804E3F20,
      (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
      v9,
      (__int64)&SRWLock,
      (__int64)&v11);
  }
  if ( !*(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
  return a1;
}
