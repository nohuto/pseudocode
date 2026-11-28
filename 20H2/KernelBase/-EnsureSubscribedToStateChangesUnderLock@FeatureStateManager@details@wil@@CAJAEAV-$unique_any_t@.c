/*
 * XREFs of ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@CAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU__WIL__WNF_USER_SUBSCRIPTION@@P6AXPEAU1@@Z$1?UnsubscribeWilWnf@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@3@U__WIL__WNF_STATE_NAME@@PEAX@Z @ 0x180099C40
 * Callers:
 *     ?EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180099BC8 (-EnsureSubscribedToStateChangesUnderLock@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 * Callees:
 *     GetLastError @ 0x18002CF50 (GetLastError.c)
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 *     ?UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z @ 0x18009BB0C (-UnsubscribeWilWnf@details@wil@@YAXPEAU__WIL__WNF_USER_SUBSCRIPTION@@@Z.c)
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x18009C4D8 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     ?wil_details_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__WIL__WNF_STATE_NAME@@KP6AJ1KPEAU__WIL__WNF_TYPE_ID@@PEAXPEBXK@Z32KK@Z @ 0x18009C85C (-wil_details_RtlSubscribeWnfStateChangeNotification@@YAJPEAPEAU__WIL__WNF_USER_SUBSCRIPTION@@U__.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x1800EB2BC (--1last_error_context@wil@@QEAA@XZ.c)
 */

__int64 __fastcall wil::details::FeatureStateManager::EnsureSubscribedToStateChangesUnderLock(
        wil::details **a1,
        const struct __WIL__WNF_TYPE_ID *a2,
        const void *a3)
{
  bool v3; // zf
  wil::details *v6; // rdi
  struct __WIL__WNF_USER_SUBSCRIPTION *v7; // rdx
  _BYTE v9[4]; // [rsp+40h] [rbp-20h] BYREF
  DWORD LastError; // [rsp+44h] [rbp-1Ch]
  unsigned int v11; // [rsp+48h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+4Ch] [rbp-14h] BYREF
  const struct __WIL__WNF_TYPE_ID *v13; // [rsp+50h] [rbp-10h] BYREF

  v3 = *a1 == 0LL;
  v13 = a2;
  if ( !v3 )
    return 0LL;
  v11 = 0;
  v12 = 0;
  wil_details_NtQueryWnfStateData((const struct __WIL__WNF_STATE_NAME *)&v13, a2, a3, &v11, 0LL, &v12);
  v6 = *a1;
  if ( *a1 )
  {
    v9[0] = 0;
    LastError = GetLastError();
    wil::details::UnsubscribeWilWnf(v6, v7);
    wil::last_error_context::~last_error_context((wil::last_error_context *)v9);
  }
  *a1 = 0LL;
  return wil_details_RtlSubscribeWnfStateChangeNotification(
           a1,
           v13,
           v11,
           _lambda_0ae89f7ca77040da3af7dd229dfecfb4_::_lambda_invoker_cdecl_,
           a3);
}
