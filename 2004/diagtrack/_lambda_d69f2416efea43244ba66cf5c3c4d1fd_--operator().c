/*
 * XREFs of _lambda_d69f2416efea43244ba66cf5c3c4d1fd_::operator() @ 0x180204800
 * Callers:
 *     wil::details::lambda_call__lambda_d69f2416efea43244ba66cf5c3c4d1fd___::_lambda_call__lambda_d69f2416efea43244ba66cf5c3c4d1fd___ @ 0x1802047E0 (wil--details--lambda_call__lambda_d69f2416efea43244ba66cf5c3c4d1fd___--_lambda_call__lambda_d69f.c)
 *     ?IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180204A80 (-IsSatisfied@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44@Z @ 0x180002BAC (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@-$_tlgWriteTempla.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?ToString@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1802055B0 (-ToString@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_.c)
 */

void lambda_d69f2416efea43244ba66cf5c3c4d1fd_::operator()()
{
  __int64 *v0; // r8
  __int64 v1; // rcx
  _QWORD *v2; // rax
  __int64 v3; // rdx
  int *v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+50h] [rbp+7h] BYREF
  int v10; // [rsp+54h] [rbp+Bh] BYREF
  int v11; // [rsp+58h] [rbp+Fh] BYREF
  const wchar_t *v12; // [rsp+60h] [rbp+17h] BYREF
  _QWORD *v13; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v14; // [rsp+70h] [rbp+27h]
  _BYTE v15[32]; // [rsp+78h] [rbp+2Fh] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x400000002LL) )
  {
    v9 = 0;
    v10 = *(_DWORD *)v0[2];
    v1 = *v0;
    v2 = (_QWORD *)(*v0 + 24);
    v3 = *(_QWORD *)(*v0 + 40);
    if ( *(_QWORD *)(*v0 + 48) >= 8uLL )
      v2 = (_QWORD *)*v2;
    v13 = v2;
    v4 = (int *)v0[1];
    v14 = 2 * v3;
    v11 = *v4;
    v5 = Microsoft::Diagnostics::ServiceStatusFilterDef::ToString(v1, v15);
    if ( *(_QWORD *)(v5 + 24) >= 8uLL )
      v5 = *(_QWORD *)v5;
    v12 = (const wchar_t *)v5;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v6,
      (int)&unk_18032812C,
      v7,
      v8,
      &v12,
      (__int64)&v11,
      (__int64 *)&v13,
      (__int64)&v10,
      (__int64)&v9);
    std::wstring::_Tidy_deallocate((__int64)v15);
  }
}
