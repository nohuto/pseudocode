/*
 * XREFs of _lambda_003a2f4c60a0bcf3a73549655d46cf9c_::operator() @ 0x18018E1CC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_::_Do_call @ 0x180190870 (std--_Func_impl_no_alloc__lambda_003a2f4c60a0bcf3a73549655d46cf9c__void_--_Do_call.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180006410 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ??0ImpersonationScope@@QEAA@_K@Z @ 0x1800A38A0 (--0ImpersonationScope@@QEAA@_K@Z.c)
 *     ??1ImpersonationScope@@QEAA@XZ @ 0x18011CAD0 (--1ImpersonationScope@@QEAA@XZ.c)
 *     ?DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801D1D6C (-DisplayToastNotificationOnAuthorizationChange@ToastNotification@Diagnostics@Microsoft@@SAJV-$ba.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_003a2f4c60a0bcf3a73549655d46cf9c_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  _QWORD v7[3]; // [rsp+40h] [rbp-18h] BYREF
  int v8; // [rsp+70h] [rbp+18h] BYREF
  int v9; // [rsp+78h] [rbp+20h] BYREF
  __int64 v10; // [rsp+80h] [rbp+28h] BYREF
  void *v11; // [rsp+88h] [rbp+30h] BYREF

  ImpersonationScope::ImpersonationScope((ImpersonationScope *)&v11, a1[5]);
  v2 = a1[2];
  v3 = a1;
  if ( (unsigned __int64)a1[3] >= 8 )
    v3 = (__int64 *)*a1;
  v7[0] = v3;
  v7[1] = v2;
  if ( (int)Microsoft::Diagnostics::ToastNotification::DisplayToastNotificationOnAuthorizationChange(v7) < 0
    && *(_DWORD *)&CallbackContext > 2u
    && tlgKeywordOn((__int64)&CallbackContext, 2048LL) )
  {
    v8 = v5;
    v10 = a1[5];
    v9 = *((_DWORD *)a1 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v4,
      byte_180321F53,
      v5,
      v6,
      (__int64)&v9,
      (__int64)&v10,
      (__int64)&v8);
  }
  ImpersonationScope::~ImpersonationScope(&v11);
}
