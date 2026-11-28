/*
 * XREFs of ?wil_details_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF_STATE_NAME@@KP6AJ1KPEAU__WIL__WNF_TYPE_ID@@PEAXPEBXK@Z32KK@Z @ 0x18001426C
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PEAX@Z @ 0x1800141C8 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAXAEAV-$unique_any_t@.c)
 * Callees:
 *     ?wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ @ 0x180014C54 (-wil_details_GetNtDllModuleHandle@@YAPEAUHINSTANCE__@@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall wil_details_RtlSubscribeWnfStateChangeNotification(
        __WIL__WNF_USER_SUBSCRIPTION **Subscription,
        __WIL__WNF_STATE_NAME StateName,
        unsigned int ChangeStamp,
        int (__fastcall *Callback)(__WIL__WNF_STATE_NAME, unsigned int, __WIL__WNF_TYPE_ID *, void *, const void *, unsigned int),
        void *CallbackContext)
{
  int (__fastcall *v5)(__WIL__WNF_USER_SUBSCRIPTION **, __WIL__WNF_STATE_NAME, unsigned int, int (__fastcall *)(__WIL__WNF_STATE_NAME, unsigned int, __WIL__WNF_TYPE_ID *, void *, const void *, unsigned int), void *, __WIL__WNF_TYPE_ID *, unsigned int, unsigned int); // r10
  HMODULE NtDllModuleHandle; // rax

  v5 = g_wil_details_pfnRtlSubscribeWnfStateChangeNotification;
  if ( g_wil_details_pfnRtlSubscribeWnfStateChangeNotification )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))v5)(
             Subscription,
             StateName,
             ChangeStamp,
             Callback,
             CallbackContext,
             0LL,
             0,
             0);
  NtDllModuleHandle = wil_details_GetNtDllModuleHandle();
  g_wil_details_pfnRtlSubscribeWnfStateChangeNotification = (int (__fastcall *)(__WIL__WNF_USER_SUBSCRIPTION **, __WIL__WNF_STATE_NAME, unsigned int, int (__fastcall *)(__WIL__WNF_STATE_NAME, unsigned int, __WIL__WNF_TYPE_ID *, void *, const void *, unsigned int), void *, __WIL__WNF_TYPE_ID *, unsigned int, unsigned int))GetProcAddress(NtDllModuleHandle, "RtlSubscribeWnfStateChangeNotification");
  v5 = g_wil_details_pfnRtlSubscribeWnfStateChangeNotification;
  if ( g_wil_details_pfnRtlSubscribeWnfStateChangeNotification )
    return ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD))v5)(
             Subscription,
             StateName,
             ChangeStamp,
             Callback,
             CallbackContext,
             0LL,
             0,
             0);
  else
    return 3221225785LL;
}
