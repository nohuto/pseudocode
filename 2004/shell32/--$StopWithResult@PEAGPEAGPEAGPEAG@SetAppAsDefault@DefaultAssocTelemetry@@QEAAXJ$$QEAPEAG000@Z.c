/*
 * XREFs of ??$StopWithResult@PEAGPEAGPEAGPEAG@SetAppAsDefault@DefaultAssocTelemetry@@QEAAXJ$$QEAPEAG000@Z @ 0x1801238CC
 * Callers:
 *     ??R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ @ 0x18012396C (--R_lambda_d2a3bd0fc9b59c99a13518aee8ffbc80_@@QEBAJXZ.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005EF34 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?LockExclusive@?$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1801C577C (-LockExclusive@-$ActivityBase@VOpenWithLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param.c)
 *     ?SetStopResult@?$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCoCreateInstanceAsSystemTaskServerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x1801C5F8C (-SetStopResult@-$ActivityData@VCoCreateInstanceAsSystemTaskServerLogging@@U_TlgReflectorTag_Para.c)
 */

void __fastcall DefaultAssocTelemetry::SetAppAsDefault::StopWithResult<unsigned short *,unsigned short *,unsigned short *,unsigned short *>(
        DefaultAssocTelemetry::SetAppAsDefault *this,
        unsigned __int16 *a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        unsigned __int16 *a5,
        const unsigned __int16 **a6)
{
  RTL_SRWLOCK *v9; // [rsp+40h] [rbp+8h] BYREF

  wil::ActivityBase<OpenWithLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    this,
    &v9);
  wil::ActivityBase<CoCreateInstanceAsSystemTaskServerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CoCreateInstanceAsSystemTaskServerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
    *((_QWORD *)this + 6),
    0LL,
    0LL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v9);
  DefaultAssocTelemetry::SetAppAsDefault::Stop(this, *a3, *a4, *(const unsigned __int16 **)a5, *a6);
}
