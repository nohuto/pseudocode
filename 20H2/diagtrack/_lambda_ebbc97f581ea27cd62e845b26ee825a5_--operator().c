/*
 * XREFs of _lambda_ebbc97f581ea27cd62e845b26ee825a5_::operator() @ 0x1800E0ED8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ebbc97f581ea27cd62e845b26ee825a5__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x1801ABC10 (std--_Func_impl_no_alloc__lambda_ebbc97f581ea27cd62e845b26ee825a5__long_Microsoft--_ea_1801ABC10.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800BEC00 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800E0FE8 (-TryFireHeartBeat@Tenant@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800E26FC (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_ebbc97f581ea27cd62e845b26ee825a5_::operator()(__int64 a1, Microsoft::Diagnostics::Tenant *a2)
{
  Microsoft::Diagnostics::HeartBeat *v3; // rax
  void *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  char **v9; // rax
  __int64 v11; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v13[16]; // [rsp+48h] [rbp-40h] BYREF
  char *v14[4]; // [rsp+58h] [rbp-30h] BYREF

  v3 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a2 + 32LL))(a2);
  if ( Microsoft::Diagnostics::HeartBeat::NeedsToFire(v3) )
  {
    v4 = *(void **)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, _BYTE *))(*(_QWORD *)a2 + 24LL))(
                     a2,
                     v12);
    v5 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v13);
    std::wstring::wstring(v14, v4, *(_QWORD *)(v5 + 8), v6);
    if ( *(_DWORD *)&CallbackContext > 4u
      && (qword_18037D248 & 0x20) != 0
      && (qword_18037D250 & 0x20) == qword_18037D250 )
    {
      v9 = v14;
      if ( v14[3] >= (char *)8 )
        v9 = (char **)v14[0];
      v11 = (__int64)v9;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (int)&CallbackContext,
        (int)&dword_180326A66,
        v7,
        v8,
        (const wchar_t **)&v11);
    }
    Microsoft::Diagnostics::Tenant::TryFireHeartBeat(a2);
    std::wstring::_Tidy_deallocate(v14);
  }
  return 0LL;
}
