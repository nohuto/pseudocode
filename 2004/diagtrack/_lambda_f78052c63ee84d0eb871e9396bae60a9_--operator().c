/*
 * XREFs of _lambda_f78052c63ee84d0eb871e9396bae60a9_::operator() @ 0x180127AC4
 * Callers:
 *     ?IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180079FF0 (-IsSatisfied@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U.c)
 *     wil::details::lambda_call__lambda_f78052c63ee84d0eb871e9396bae60a9___::_lambda_call__lambda_f78052c63ee84d0eb871e9396bae60a9___ @ 0x180127AA4 (wil--details--lambda_call__lambda_f78052c63ee84d0eb871e9396bae60a9___--_lambda_call__lambda_f780.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44@Z @ 0x18000A65C (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@-$_tlgWriteTem.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180205790 (-ToString@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@.c)
 */

void __fastcall lambda_f78052c63ee84d0eb871e9396bae60a9_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  int *v5; // rax
  int v6; // edx
  const wchar_t *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+50h] [rbp-9h] BYREF
  int v13; // [rsp+54h] [rbp-5h] BYREF
  int v14; // [rsp+58h] [rbp-1h] BYREF
  const wchar_t *v15; // [rsp+60h] [rbp+7h] BYREF
  const wchar_t *v16; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD *v17; // [rsp+70h] [rbp+17h] BYREF
  __int16 v18; // [rsp+78h] [rbp+1Fh]
  _BYTE v19[32]; // [rsp+80h] [rbp+27h] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18037A250 & 0x400000002LL) != 0
    && (qword_18037A258 & 0x400000002LL) == qword_18037A258 )
  {
    v12 = 0;
    v13 = *(_DWORD *)a1[3];
    v2 = *a1;
    v3 = (_QWORD *)(*a1 + 24);
    v4 = *(_QWORD *)(*a1 + 40);
    if ( *(_QWORD *)(*a1 + 48) >= 8uLL )
      v3 = (_QWORD *)*v3;
    v17 = v3;
    v5 = (int *)a1[2];
    v18 = 2 * v4;
    v6 = *v5;
    v7 = (const wchar_t *)a1[1];
    v14 = v6;
    if ( *((_QWORD *)v7 + 3) >= 8uLL )
      v7 = *(const wchar_t **)v7;
    v15 = v7;
    v8 = Microsoft::Diagnostics::SinglePropertyFilterDef::ToString(v2, v19);
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
      v8 = *(_QWORD *)v8;
    v16 = (const wchar_t *)v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      byte_18032BB7F,
      v10,
      v11,
      &v16,
      &v15,
      (__int64)&v14,
      (__int64 *)&v17,
      (__int64)&v13,
      (__int64)&v12);
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
}
