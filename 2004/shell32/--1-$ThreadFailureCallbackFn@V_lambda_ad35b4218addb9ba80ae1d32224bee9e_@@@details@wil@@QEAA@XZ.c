/*
 * XREFs of ??1?$ThreadFailureCallbackFn@V_lambda_ad35b4218addb9ba80ae1d32224bee9e_@@@details@wil@@QEAA@XZ @ 0x1803EFA60
 * Callers:
 *     _CDefaultAssociationsProfileHandler::ApplyDefaultsFromPolicyManager_::_1_::dtor$0 @ 0x1803F0474 (_CDefaultAssociationsProfileHandler--ApplyDefaultsFromPolicyManager_--_1_--dtor$0.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180060E4C (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::details::ThreadFailureCallbackFn<_lambda_ad35b4218addb9ba80ae1d32224bee9e_>::~ThreadFailureCallbackFn<_lambda_ad35b4218addb9ba80ae1d32224bee9e_>(
        __int64 a1)
{
  wil::details::ThreadFailureCallbackHolder *v1; // rcx

  v1 = (wil::details::ThreadFailureCallbackHolder *)(a1 + 16);
  if ( *((_DWORD *)v1 + 6) )
    wil::details::ThreadFailureCallbackHolder::StopWatching(v1);
}
