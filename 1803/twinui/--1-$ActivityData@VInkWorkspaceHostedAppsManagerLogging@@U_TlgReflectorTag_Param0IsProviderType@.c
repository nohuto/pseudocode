/*
 * XREFs of ??1?$ActivityData@VInkWorkspaceHostedAppsManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1802841C0
 * Callers:
 *     ??1?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18028418C (--1-$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsPr.c)
 *     ?reset@?$shared_object@V?$ActivityData@VInkWorkspaceHostedAppsManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VInkWorkspaceHostedAppsManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x1802859FC (-reset@-$shared_object@V-$ActivityData@VInkWorkspaceHostedAppsManagerLogging@@U_TlgReflectorTag_.c)
 * Callees:
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ @ 0x180007434 (-ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ.c)
 *     ?reset@shared_buffer@details@wil@@QEAAXXZ @ 0x18001AA8C (-reset@shared_buffer@details@wil@@QEAAXXZ.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18009B280 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?get@?$static_lazy@VInkWorkspaceHostedAppsManagerLogging@@@details@wil@@QEAAPEAVInkWorkspaceHostedAppsManagerLogging@@P6AXXZ@Z @ 0x18028595C (-get@-$static_lazy@VInkWorkspaceHostedAppsManagerLogging@@@details@wil@@QEAAPEAVInkWorkspaceHost.c)
 */

void __fastcall wil::ActivityBase<InkWorkspaceHostedAppsManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<InkWorkspaceHostedAppsManagerLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<InkWorkspaceHostedAppsManagerLogging,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax

  wil::details::shared_buffer::reset((LPVOID *)(a1 + 224));
  wil::details::StoredCallContextInfo::ClearMessage((LPVOID *)(a1 + 40));
  if ( *(_DWORD *)a1 == 1 )
  {
    *(_DWORD *)a1 = 2;
    v3 = wil::details::static_lazy<InkWorkspaceHostedAppsManagerLogging>::get(
           v2,
           lambda_fccbbbb2c685e9b3e163dd0f2148e13f_::_lambda_invoker_cdecl_);
    _TlgWriteActivityAutoStop<0,5>(*(const struct _TlgProvider_t **)(v3 + 8), (const GUID *)(a1 + 8));
  }
  *(_DWORD *)a1 = 3;
}
