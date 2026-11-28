/*
 * XREFs of ?StartActivityWithCorrelationVector@ShellExecuteNormal@ShellExecuteProvider@@QEAAXPEBD@Z @ 0x180058508
 * Callers:
 *     ??$?0$$V@ShellExecuteNormal@ShellExecuteProvider@@AEAA@U?$integral_constant@D$00@wistd@@PEBD@Z @ 0x18005844C (--$-0$$V@ShellExecuteNormal@ShellExecuteProvider@@AEAA@U-$integral_constant@D$00@wistd@@PEBD@Z.c)
 * Callees:
 *     _TlgCreateSz @ 0x18004F010 (_TlgCreateSz.c)
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180058168 (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?get@?$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z @ 0x180058720 (-get@-$static_lazy@VShellExecuteProvider@@@details@wil@@QEAAPEAVShellExecuteProvider@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BC34 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     TraceLoggingProviderEnabled @ 0x18005C118 (TraceLoggingProviderEnabled.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800DECCC (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall ShellExecuteProvider::ShellExecuteNormal::StartActivityWithCorrelationVector(
        ShellExecuteProvider::ShellExecuteNormal *this,
        const char *a2)
{
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rax
  RTL_SRWLOCK *v7; // rcx
  __int64 v8; // rbx
  DWORD CurrentThreadId; // eax
  const GUID *v10; // rax
  __int64 v11; // r8
  REGHANDLE v12; // rcx
  ULONG UserDataCount; // r10d
  DWORD v14; // [rsp+30h] [rbp-29h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-21h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *UserData; // [rsp+50h] [rbp-9h] BYREF
  int v18; // [rsp+58h] [rbp-1h]
  int v19; // [rsp+5Ch] [rbp+3h]
  void *v20; // [rsp+60h] [rbp+7h]
  int v21; // [rsp+68h] [rbp+Fh]
  int v22; // [rsp+6Ch] [rbp+13h]
  DWORD *v23; // [rsp+70h] [rbp+17h]
  int v24; // [rsp+78h] [rbp+1Fh]
  int v25; // [rsp+7Ch] [rbp+23h]
  char v26[16]; // [rsp+80h] [rbp+27h] BYREF

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v4 = *((_QWORD *)this + 6);
  v6 = wil::details::static_lazy<ShellExecuteProvider>::get(
         v5,
         lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_);
  if ( TraceLoggingProviderEnabled(*(TraceLoggingHProvider *)(v6 + 8), 5u, 0x400000000000uLL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v4 + 8));
  else
    *(_QWORD *)(v4 + 8) = 0LL;
  v7 = SRWLock;
  *(_DWORD *)v4 = 1;
  if ( v7 )
    ReleaseSRWLockExclusive(v7);
  v8 = *(_QWORD *)(wil::details::static_lazy<ShellExecuteProvider>::get(
                     v7,
                     lambda_7e05115103659f5e5e24667de4f7efd7_::_lambda_invoker_cdecl_)
                 + 8);
  if ( *(_DWORD *)v8 > 5u
    && (*(_QWORD *)(v8 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v8 + 24) & 0x400000000000LL) == *(_QWORD *)(v8 + 24) )
  {
    CurrentThreadId = GetCurrentThreadId();
    v25 = 0;
    v14 = CurrentThreadId;
    v24 = 4;
    v23 = &v14;
    TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v26, a2);
    v10 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    v11 = *((_QWORD *)this + 6);
    *(_DWORD *)&EventDescriptor.Level = 261;
    v12 = *(_QWORD *)(v8 + 32);
    UserData = *(unsigned __int16 **)(v8 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18056ECA0 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    EventDescriptor.Keyword = 0x400000000000LL;
    v18 = *UserData;
    v20 = &unk_18056ECAB;
    v19 = 2;
    v21 = 57;
    v22 = 1;
    EtwEventWriteTransfer(
      v12,
      &EventDescriptor,
      (LPCGUID)(v11 + 8),
      v10,
      UserDataCount,
      (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((ShellExecuteProvider::ShellExecuteNormal *)((char *)this + 8));
}
