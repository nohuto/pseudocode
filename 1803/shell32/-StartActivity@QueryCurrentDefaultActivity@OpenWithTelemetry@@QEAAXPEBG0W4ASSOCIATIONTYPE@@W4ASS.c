/*
 * XREFs of ?StartActivity@QueryCurrentDefaultActivity@OpenWithTelemetry@@QEAAXPEBG0W4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@@Z @ 0x18005B940
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x18005B280 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 * Callees:
 *     _TlgCreateWsz @ 0x18004F040 (_TlgCreateWsz.c)
 *     ?LockExclusive@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180058168 (-LockExclusive@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param.c)
 *     ?get@?$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z @ 0x18005BB78 (-get@-$static_lazy@VOpenWithLogging@@@details@wil@@QEAAPEAVOpenWithLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18005BC34 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x1800DECCC (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall OpenWithTelemetry::QueryCurrentDefaultActivity::StartActivity(
        OpenWithTelemetry::QueryCurrentDefaultActivity *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        enum ASSOCIATIONTYPE a4,
        enum ASSOCIATIONLEVEL a5)
{
  __int64 v8; // rdi
  __int64 v9; // rcx
  RTL_SRWLOCK *v10; // rcx
  __int64 v11; // rdi
  DWORD CurrentThreadId; // eax
  int v13; // r10d
  const GUID *v14; // rax
  __int64 v15; // r8
  REGHANDLE v16; // rcx
  int v17; // r11d
  DWORD v18; // [rsp+30h] [rbp-71h] BYREF
  enum ASSOCIATIONTYPE v19; // [rsp+34h] [rbp-6Dh] BYREF
  enum ASSOCIATIONLEVEL v20; // [rsp+38h] [rbp-69h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-61h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+48h] [rbp-59h] BYREF
  unsigned __int16 *UserData; // [rsp+60h] [rbp-41h] BYREF
  int v24; // [rsp+68h] [rbp-39h]
  int v25; // [rsp+6Ch] [rbp-35h]
  void *v26; // [rsp+70h] [rbp-31h]
  int v27; // [rsp+78h] [rbp-29h]
  int v28; // [rsp+7Ch] [rbp-25h]
  DWORD *v29; // [rsp+80h] [rbp-21h]
  int v30; // [rsp+88h] [rbp-19h]
  int v31; // [rsp+8Ch] [rbp-15h]
  const WCHAR *v32; // [rsp+90h] [rbp-11h]
  int v33; // [rsp+98h] [rbp-9h]
  int v34; // [rsp+9Ch] [rbp-5h]
  char v35[16]; // [rsp+A0h] [rbp-1h] BYREF
  enum ASSOCIATIONTYPE *v36; // [rsp+B0h] [rbp+Fh]
  int v37; // [rsp+B8h] [rbp+17h]
  int v38; // [rsp+BCh] [rbp+1Bh]
  enum ASSOCIATIONLEVEL *v39; // [rsp+C0h] [rbp+1Fh]
  int v40; // [rsp+C8h] [rbp+27h]
  int v41; // [rsp+CCh] [rbp+2Bh]

  wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)this,
    &SRWLock);
  v8 = *((_QWORD *)this + 6);
  if ( **(_DWORD **)(wil::details::static_lazy<OpenWithLogging>::get(
                       v9,
                       lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                   + 8) <= 5u )
    *(_QWORD *)(v8 + 8) = 0LL;
  else
    EtwEventActivityIdControl(3u, (LPGUID)(v8 + 8));
  v10 = SRWLock;
  *(_DWORD *)v8 = 1;
  if ( v10 )
    ReleaseSRWLockExclusive(v10);
  v11 = *(_QWORD *)(wil::details::static_lazy<OpenWithLogging>::get(
                      v10,
                      lambda_3985698d72c080382b38ab1d00b66293_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *(_DWORD *)v11 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v31 = 0;
    v34 = 0;
    v18 = CurrentThreadId;
    v30 = 4;
    v29 = &v18;
    v32 = &pszStart;
    v33 = 2;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v35, a3);
    v38 = 0;
    v41 = 0;
    v36 = &v19;
    v20 = a5;
    v39 = &v20;
    v19 = a4;
    v37 = v13;
    v40 = v13;
    v14 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(this);
    EventDescriptor.Keyword = 0LL;
    v15 = *((_QWORD *)this + 6);
    UserData = *(unsigned __int16 **)(v11 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_18056DE08 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    *(_DWORD *)&EventDescriptor.Level = 261;
    v16 = *(_QWORD *)(v11 + 32);
    v24 = *UserData;
    v26 = &unk_18056DE13;
    v25 = v17;
    v27 = 98;
    v28 = 1;
    EtwEventWriteTransfer(v16, &EventDescriptor, (LPCGUID)(v15 + 8), v14, 7u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  if ( !*((_DWORD *)this + 8) )
    wil::details::ThreadFailureCallbackHolder::StartWatching((OpenWithTelemetry::QueryCurrentDefaultActivity *)((char *)this + 8));
}
