/*
 * XREFs of ??1?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800F0C14
 * Callers:
 *     ?reset@?$shared_object@V?$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VShellExperienceDispatcherLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x18008CA4C (-reset@-$shared_object@V-$ActivityData@VShellExperienceDispatcherLogging@@U_TlgReflectorTag_Para.c)
 *     ??1Invoke@ShellExperienceDispatcherTelemetry@@QEAA@XZ @ 0x1800F0EE4 (--1Invoke@ShellExperienceDispatcherTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?get@?$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispatcherLogging@@P6AXXZ@Z @ 0x1800486A4 (-get@-$static_lazy@VShellExperienceDispatcherLogging@@@details@wil@@QEAAPEAVShellExperienceDispa.c)
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x1800497C4 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18006F718 (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x1800F0A78 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

void __fastcall wil::ActivityBase<ShellExperienceDispatcherLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<ShellExperienceDispatcherLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax

  wil::details::shared_buffer::reset((LPVOID *)(a1 + 224));
  wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)(a1 + 40));
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v3 = wil::details::static_lazy<ShellExperienceDispatcherLogging>::get(
           v2,
           (void (__cdecl *)())lambda_6579dfac04c0b569577c5f78e2b96d83_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>((const struct _TlgProvider_t *)v3[1], (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
