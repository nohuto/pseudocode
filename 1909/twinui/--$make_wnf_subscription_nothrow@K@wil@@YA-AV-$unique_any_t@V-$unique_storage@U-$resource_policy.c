/*
 * XREFs of ??$make_wnf_subscription_nothrow@K@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@K@Z @ 0x180017DB4
 * Callers:
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x180016AF4 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ?v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z @ 0x180017730 (-v_OnSubscribeToServices@CredentialResetExperienceManager@@MEAAJPEAUIServiceProvider@@@Z.c)
 *     ?RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ @ 0x180017AE8 (-RuntimeClassInitialize@CAudioFlyoutController@@QEAAJXZ.c)
 *     ?_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ @ 0x18040B2EC (-_SubscribeToLockScreenWNF@CHardwareButtonFlyout@@AEAAJXZ.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180014030 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBK@Z@wistd@@KPEAPEAU?$wnf_subscription_state@K@01@@Z @ 0x180017DF8 (--$make_wnf_subscription_state@K@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV-$function@$$A6AXAEB.c)
 */

Microsoft::WRL::WeakRef *__fastcall wil::make_wnf_subscription_nothrow<unsigned long>(
        Microsoft::WRL::WeakRef *this,
        const WNF_STATE_NAME *a2)
{
  __int64 v4; // [rsp+20h] [rbp-18h]

  if ( (int)wil::details::make_wnf_subscription_state<unsigned long>(a2) < 0 )
    Microsoft::WRL::WeakRef::WeakRef(this);
  else
    *(_QWORD *)this = v4;
  return this;
}
