/*
 * XREFs of _lambda_4f347ab8ede379b2d95290d7ecb1823b_::operator() @ 0x180075598
 * Callers:
 *     wil::details::lambda_call__lambda_4f347ab8ede379b2d95290d7ecb1823b___::_lambda_call__lambda_4f347ab8ede379b2d95290d7ecb1823b___ @ 0x180075578 (wil--details--lambda_call__lambda_4f347ab8ede379b2d95290d7ecb1823b___--_lambda_call__lambda_4f34.c)
 *     ?IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@std@@AEBV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@2@@std@@@2@@7@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@7@@Z @ 0x180076180 (-IsSatisfied@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@AEBV-$map@U-$.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U1@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@33AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44@Z @ 0x18000A4F8 (--$Write@U-$_tlgWrapSz@_W@@U1@U1@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@-$_tlgWrite.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180202AE0 (-ToString@DualPropertyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W.c)
 */

void __fastcall lambda_4f347ab8ede379b2d95290d7ecb1823b_::operator()(__int64 a1)
{
  _QWORD *v2; // r9
  _QWORD *v3; // rax
  __int64 v4; // rcx
  int *v5; // rax
  int v6; // ecx
  const wchar_t *v7; // rax
  const wchar_t *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+60h] [rbp-9h] BYREF
  int v14; // [rsp+64h] [rbp-5h] BYREF
  int v15; // [rsp+68h] [rbp-1h] BYREF
  const wchar_t *v16; // [rsp+70h] [rbp+7h] BYREF
  const wchar_t *v17; // [rsp+78h] [rbp+Fh] BYREF
  const wchar_t *v18; // [rsp+80h] [rbp+17h] BYREF
  _QWORD *v19; // [rsp+88h] [rbp+1Fh] BYREF
  __int16 v20; // [rsp+90h] [rbp+27h]
  _BYTE v21[32]; // [rsp+98h] [rbp+2Fh] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18037A250 & 0x400000008LL) != 0
    && (qword_18037A258 & 0x400000008LL) == qword_18037A258 )
  {
    v2 = *(_QWORD **)a1;
    v13 = 0;
    v3 = v2 + 3;
    v14 = **(_DWORD **)(a1 + 32);
    v4 = v2[5];
    if ( v2[6] >= 8uLL )
      v3 = (_QWORD *)*v3;
    v19 = v3;
    v5 = *(int **)(a1 + 24);
    v20 = 2 * v4;
    v6 = *v5;
    v7 = *(const wchar_t **)(a1 + 16);
    v15 = v6;
    if ( *((_QWORD *)v7 + 3) >= 8uLL )
      v7 = *(const wchar_t **)v7;
    v16 = v7;
    v8 = *(const wchar_t **)(a1 + 8);
    if ( *((_QWORD *)v8 + 3) >= 8uLL )
      v8 = *(const wchar_t **)v8;
    v17 = v8;
    v9 = Microsoft::Diagnostics::DualPropertyFilterDef::ToString(v2, v21);
    if ( *(_QWORD *)(v9 + 24) >= 8uLL )
      v9 = *(_QWORD *)v9;
    v18 = (const wchar_t *)v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v10,
      byte_18032BA90,
      v11,
      v12,
      &v18,
      &v17,
      &v16,
      (__int64)&v15,
      (__int64 *)&v19,
      (__int64)&v14,
      (__int64)&v13);
    std::wstring::_Tidy_deallocate((__int64)v21);
  }
}
