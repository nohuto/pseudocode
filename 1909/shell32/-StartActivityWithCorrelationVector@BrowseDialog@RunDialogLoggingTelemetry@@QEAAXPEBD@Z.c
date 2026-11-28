/*
 * XREFs of ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x180244590
 * Callers:
 *     ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x180242B2C (-BrowsePushed@CRunDlg@@AEAAXXZ.c)
 * Callees:
 *     _TlgCreateSz @ 0x18002D6A0 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092820 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x180092D5C (TraceLoggingProviderEnabled.c)
 *     ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@P6AXXZ@Z @ 0x1800F947C (-get@-$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180112C14 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801A2D14 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

void __fastcall RunDialogLoggingTelemetry::BrowseDialog::StartActivityWithCorrelationVector(
        RunDialogLoggingTelemetry::BrowseDialog *this,
        const char *a2)
{
  __int64 v4; // rdi
  __int64 v5; // rcx
  _QWORD *v6; // rax
  RTL_SRWLOCK *v7; // rcx
  _QWORD *v8; // rax
  const struct _TlgProvider_t *v9; // rdi
  DWORD CurrentThreadId; // eax
  const GUID *v11; // rax
  PSRWLOCK SRWLock[2]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-19h] BYREF
  __int64 *v14; // [rsp+60h] [rbp+7h]
  int v15; // [rsp+68h] [rbp+Fh]
  int v16; // [rsp+6Ch] [rbp+13h]
  PSRWLOCK *v17; // [rsp+70h] [rbp+17h]
  int v18; // [rsp+78h] [rbp+1Fh]
  int v19; // [rsp+7Ch] [rbp+23h]
  _BYTE v20[16]; // [rsp+80h] [rbp+27h] BYREF

  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    SRWLock);
  v4 = *((_QWORD *)this + 6);
  v6 = wil::details::static_lazy<RunDialogLogging>::get(
         v5,
         (void (__cdecl *)())lambda_8b4293d23fb1b58f3bed9ed539b8604d_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)v6[1], 5u, 0x200000000000uLL) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  }
  else
  {
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
  }
  v7 = SRWLock[0];
  *(_DWORD *)v4 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  v8 = wil::details::static_lazy<RunDialogLogging>::get(
         (__int64)v7,
         (void (__cdecl *)())lambda_8b4293d23fb1b58f3bed9ed539b8604d_::_lambda_invoker_cdecl_);
  v9 = (const struct _TlgProvider_t *)v8[1];
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x200000000000uLL) )
  {
    v16 = 0;
    v14 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v15 = 8;
    CurrentThreadId = GetCurrentThreadId();
    v19 = 0;
    LODWORD(SRWLock[0]) = CurrentThreadId;
    v18 = 4;
    v17 = SRWLock;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v20, a2);
    v11 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_1805EC4B5, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((RunDialogLoggingTelemetry::BrowseDialog *)((char *)this + 8));
}
