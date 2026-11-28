/*
 * XREFs of _lambda_3da54dccd64bd7322cb56dd931b4a338_::operator() @ 0x18014CC14
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_3da54dccd64bd7322cb56dd931b4a338__long_Microsoft::Diagnostics::Tenant_&_::_Do_call @ 0x180158200 (std--_Func_impl_no_alloc__lambda_3da54dccd64bd7322cb56dd931b4a338__long_Microsoft--Diagnostics--.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003070 (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x1800528A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180059B58 (-IsEnabled@Tenant@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800E3758 (-GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_3da54dccd64bd7322cb56dd931b4a338_::operator()(
        __int64 **a1,
        Microsoft::Diagnostics::Tenant *a2)
{
  Microsoft::Diagnostics::HeartBeat *v5; // rax
  unsigned __int64 NextFireTime; // rax
  unsigned __int64 v7; // rcx
  void *v8; // rbx
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // rcx
  const wchar_t *v13; // rax
  _QWORD v14[2]; // [rsp+30h] [rbp-58h] BYREF
  const wchar_t *v15[2]; // [rsp+40h] [rbp-48h] BYREF
  char *v16[4]; // [rsp+50h] [rbp-38h] BYREF

  if ( (unsigned __int8)Microsoft::Diagnostics::Tenant::IsEnabled(a2) )
  {
    v5 = (Microsoft::Diagnostics::HeartBeat *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *))(*(_QWORD *)a2 + 32LL))(a2);
    NextFireTime = Microsoft::Diagnostics::HeartBeat::GetNextFireTime(v5);
    v7 = **a1;
    if ( NextFireTime < v7 )
      v7 = NextFireTime;
    **a1 = v7;
    v8 = *(void **)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, const wchar_t **))(*(_QWORD *)a2 + 24LL))(
                     a2,
                     v15);
    v9 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::Tenant *, _QWORD *))(*(_QWORD *)a2 + 24LL))(a2, v14);
    std::wstring::wstring(v16, v8, *(_QWORD *)(v9 + 8));
    if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
    {
      v12 = **a1;
      v13 = (const wchar_t *)v16;
      if ( v16[3] >= (char *)8 )
        v13 = (const wchar_t *)v16[0];
      v15[0] = v13;
      v14[0] = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<8>>(
        v12,
        (int)&unk_180322C61,
        v10,
        v11,
        v15,
        (__int64)v14);
    }
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
  return 0LL;
}
