/*
 * XREFs of ?ApplyAssignedAccessIfNeeded@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@UEAAJPEAW4AssignedAccessType@245@@Z @ 0x18006D050
 * Callers:
 *     <none>
 * Callees:
 *     ?SetStopResult@?$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x18000E368 (-SetStopResult@-$ActivityData@VSingleViewExperienceLogging@@U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ?LockExclusive@?$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18000FF5C (-LockExclusive@-$ActivityBase@VSingleViewExperienceLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflec.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x18004AEEC (_tlgWriteTransfer_EventWriteTransfer.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18004CE30 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x18004E2BC (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??$?0$$V@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x18006D1A0 (--$-0$$V@AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@AEAA.c)
 *     ??1AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAA@XZ @ 0x18006D24C (--1AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded@AssignedAccessTelemetry@@QEAA@XZ.c)
 *     ?get@?$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AXXZ@Z @ 0x18006D36C (-get@-$static_lazy@VAssignedAccessTelemetry@@@details@wil@@QEAAPEAVAssignedAccessTelemetry@@P6AX.c)
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEA_N@Z @ 0x18007015C (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJPEAW4AssignedAccessType@245@@Z @ 0x180149830 (-ApplyAssignedAccess@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAJP.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccessIfNeeded(
        RTL_SRWLOCK *this,
        enum Windows::Internal::AssignedAccess::AssignedAccessType *a2)
{
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v4; // rcx
  int DoesAssignedAccessConfigExist; // eax
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *v6; // rcx
  unsigned int v7; // ebx
  int v8; // ebx
  __int64 v9; // rcx
  _DWORD *v10; // rcx
  bool v11; // bl
  PSRWLOCK v12; // rcx
  __int64 v14; // rdx
  _DWORD *v15; // rbx
  bool v16[8]; // [rsp+48h] [rbp-C0h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v19[3]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v21[24]; // [rsp+80h] [rbp-88h] BYREF
  int v22; // [rsp+98h] [rbp-70h]
  __int64 v23; // [rsp+A8h] [rbp-60h]
  _BYTE v24[32]; // [rsp+1B8h] [rbp+B0h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+1D8h] [rbp+D0h]
  int v26; // [rsp+1E0h] [rbp+D8h]
  int v27; // [rsp+1E4h] [rbp+DCh]
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v19[1] = -2LL;
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded(&v20);
  v16[0] = 0;
  DoesAssignedAccessConfigExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesAssignedAccessConfigExist(
                                    v4,
                                    v16);
  v7 = DoesAssignedAccessConfigExist;
  if ( DoesAssignedAccessConfigExist < 0 )
  {
    v14 = 80LL;
    goto LABEL_18;
  }
  if ( v16[0] )
  {
    DoesAssignedAccessConfigExist = Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::ApplyAssignedAccess(
                                      v6,
                                      (enum Windows::Internal::AssignedAccess::AssignedAccessType *)&SRWLock);
    v7 = DoesAssignedAccessConfigExist;
    if ( DoesAssignedAccessConfigExist >= 0 )
    {
      v8 = (int)SRWLock;
      goto LABEL_4;
    }
    v14 = 83LL;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      (const char *)(unsigned int)DoesAssignedAccessConfigExist);
    goto LABEL_14;
  }
  v8 = 0;
LABEL_4:
  AcquireSRWLockExclusive(this + 4);
  LODWORD(this[5].Ptr) = v8;
  *(_DWORD *)a2 = v8;
  v10 = *(_DWORD **)(wil::details::static_lazy<AssignedAccessTelemetry>::get(
                       v9,
                       _lambda_0690ba3dc5a693a519373734918931dd_::_lambda_invoker_cdecl_)
                   + 8);
  if ( *v10 > 5u )
  {
    LODWORD(SRWLock) = v8;
    p_SRWLock = &SRWLock;
    v26 = 4;
    v27 = 0;
    tlgWriteTransfer_EventWriteTransfer(
      (__int64)v10,
      (unsigned __int8 *)dword_1804C0F53,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v24);
  }
  wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v20,
    &SRWLock);
  v11 = wil::ActivityBase<SingleViewExperienceLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<SingleViewExperienceLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
          v23,
          0,
          (int *)&v18);
  v12 = SRWLock;
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v11 )
  {
    (*(void (__fastcall **)(__int64 *))(v20 + 8))(&v20);
  }
  else
  {
    v15 = *(_DWORD **)(wil::details::static_lazy<AssignedAccessTelemetry>::get(
                         v12,
                         _lambda_0690ba3dc5a693a519373734918931dd_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v15 > 5u )
    {
      LODWORD(SRWLock) = GetCurrentThreadId();
      LODWORD(v18) = 0;
      v19[0] = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)v15,
        byte_1804BF0B6,
        (const GUID *)(v23 + 8),
        0LL,
        (__int64)v19,
        (__int64)&v18,
        (__int64)&SRWLock);
    }
  }
  if ( v22 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v21);
  v7 = 0;
  if ( this != (RTL_SRWLOCK *)-32LL )
    ReleaseSRWLockExclusive(this + 4);
LABEL_14:
  AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded::~AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded((AssignedAccessTelemetry::AssignedAccessControllerProxy_ApplyAssignedAccessIfNeeded *)&v20);
  return v7;
}
