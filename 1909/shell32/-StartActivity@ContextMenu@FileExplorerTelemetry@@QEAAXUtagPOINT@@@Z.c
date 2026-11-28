/*
 * XREFs of ?StartActivity@ContextMenu@FileExplorerTelemetry@@QEAAXUtagPOINT@@@Z @ 0x1801CE7D0
 * Callers:
 *     ?_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z @ 0x1801D4BB0 (-_DoContextMenuPopup@CDefView@@AEAAJPEAUIUnknown@@IUtagPOINT@@@Z.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18002D6D8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092820 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x180092D5C (TraceLoggingProviderEnabled.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180092FCC (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180112C14 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801A2D14 (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 */

void __fastcall FileExplorerTelemetry::ContextMenu::StartActivity(
        FileExplorerTelemetry::ContextMenu *this,
        struct tagPOINT a2)
{
  LONG x; // ebx
  __int64 v4; // rsi
  __int64 v5; // rcx
  _QWORD *v6; // rax
  RTL_SRWLOCK *v7; // rcx
  _QWORD *v8; // rax
  const struct _TlgProvider_t *v9; // rsi
  DWORD CurrentThreadId; // eax
  const GUID *v11; // rax
  DWORD v12; // [rsp+30h] [rbp-49h] BYREF
  LONG v13; // [rsp+34h] [rbp-45h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-41h] BYREF
  struct tagPOINT v15; // [rsp+40h] [rbp-39h]
  char pData[32]; // [rsp+50h] [rbp-29h] BYREF
  void *v17; // [rsp+70h] [rbp-9h]
  int v18; // [rsp+78h] [rbp-1h]
  int v19; // [rsp+7Ch] [rbp+3h]
  DWORD *v20; // [rsp+80h] [rbp+7h]
  int v21; // [rsp+88h] [rbp+Fh]
  int v22; // [rsp+8Ch] [rbp+13h]
  LONG *v23; // [rsp+90h] [rbp+17h]
  int v24; // [rsp+98h] [rbp+1Fh]
  int v25; // [rsp+9Ch] [rbp+23h]
  PSRWLOCK *p_SRWLock; // [rsp+A0h] [rbp+27h]
  int v27; // [rsp+A8h] [rbp+2Fh]
  int v28; // [rsp+ACh] [rbp+33h]

  x = a2.x;
  v15 = a2;
  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v4 = *((_QWORD *)this + 6);
  v6 = wil::details::static_lazy<FileExplorerLogging>::get(
         v5,
         (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)v6[1], 5u, 0x400000000000uLL) )
  {
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  }
  else
  {
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
  }
  v7 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  v8 = wil::details::static_lazy<FileExplorerLogging>::get(
         (__int64)v7,
         (void (__cdecl *)())lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v9 = (const struct _TlgProvider_t *)v8[1];
  if ( *(_DWORD *)v9 > 5u && TlgKeywordOn((TraceLoggingHProvider)v8[1], 0x400000000000uLL) )
  {
    v19 = 0;
    v17 = &`DefaultAssocTelemetry::OpenOnlineVerbInvoke::StopActivity'::`28'::_TlgActivityPrivacyTag;
    v18 = 8;
    CurrentThreadId = GetCurrentThreadId();
    v22 = 0;
    v25 = 0;
    v28 = 0;
    v12 = CurrentThreadId;
    v20 = &v12;
    v23 = &v13;
    LODWORD(SRWLock) = v15.y;
    p_SRWLock = &SRWLock;
    v21 = 4;
    v13 = x;
    v24 = 4;
    v27 = 4;
    v11 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId((__int64)this);
    TlgWrite(v9, &unk_1805EA32A, (LPCGUID)(*((_QWORD *)this + 6) + 8LL), v11, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((FileExplorerTelemetry::ContextMenu *)((char *)this + 8));
}
