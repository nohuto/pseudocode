/*
 * XREFs of _lambda_bf085e118ae6ed36193dc503a8e51d31_::operator() @ 0x180194BA0
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_bf085e118ae6ed36193dc503a8e51d31__void_::_Do_call @ 0x180197140 (std--_Func_impl_no_alloc__lambda_bf085e118ae6ed36193dc503a8e51d31__void_--_Do_call.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x1800062AC (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x1800B1F80 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x1800BE458 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ?GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800BE654 (-GetUserContextForSid@UserManager@Diagnostics@Microsoft@@QEAA_KV-$basic_string_view@_WU-$char_tr.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D36DC (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_bf085e118ae6ed36193dc503a8e51d31_::operator()(__int64 a1)
{
  _QWORD *v2; // rbx
  __int64 v3; // rcx
  _QWORD *v4; // rax
  __int64 UserContextForSid; // rsi
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int128 v10; // [rsp+40h] [rbp-18h] BYREF
  int v11; // [rsp+80h] [rbp+28h] BYREF
  int v12; // [rsp+88h] [rbp+30h] BYREF
  __int64 v13; // [rsp+90h] [rbp+38h] BYREF
  void *v14; // [rsp+98h] [rbp+40h] BYREF

  v2 = (_QWORD *)(a1 + 8);
  v3 = *(_QWORD *)(a1 + 24);
  v4 = v2;
  if ( v2[3] >= 8uLL )
    v4 = (_QWORD *)*v2;
  *(_QWORD *)&v10 = v4;
  *((_QWORD *)&v10 + 1) = v3;
  UserContextForSid = Microsoft::Diagnostics::UserManager::GetUserContextForSid(
                        *(Microsoft::Diagnostics::UserManager **)a1,
                        &v10);
  ImpersonationScope::ImpersonationScope((ImpersonationScope *)&v14, UserContextForSid);
  v6 = v2[2];
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  *(_QWORD *)&v10 = v2;
  *((_QWORD *)&v10 + 1) = v6;
  if ( (int)Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(&v10) < 0
    && *(_DWORD *)&CallbackContext > 2u
    && tlgKeywordOn((__int64)&CallbackContext, 2048LL) )
  {
    v11 = v8;
    v13 = UserContextForSid;
    v12 = *(_DWORD *)(a1 + 40);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v7,
      byte_18032090B,
      v8,
      v9,
      (__int64)&v12,
      (__int64)&v13,
      (__int64)&v11);
  }
  ImpersonationScope::~ImpersonationScope(&v14);
}
