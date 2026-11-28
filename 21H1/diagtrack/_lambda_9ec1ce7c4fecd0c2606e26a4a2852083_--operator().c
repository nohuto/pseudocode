/*
 * XREFs of _lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator() @ 0x18011B6D8
 * Callers:
 *     ?IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18011A0A0 (-IsSatisfied@PicFileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     wil::details::lambda_call__lambda_9ec1ce7c4fecd0c2606e26a4a2852083___::_lambda_call__lambda_9ec1ce7c4fecd0c2606e26a4a2852083___ @ 0x18011B6B8 (wil--details--lambda_call__lambda_9ec1ce7c4fecd0c2606e26a4a2852083___--_lambda_call__lambda_9ec1.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44@Z @ 0x180002BAC (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@-$_tlgWriteTempla.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801364F0 (-ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

void __fastcall lambda_9ec1ce7c4fecd0c2606e26a4a2852083_::operator()(__int64 *a1)
{
  __int64 v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rdx
  int *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // [rsp+50h] [rbp+7h] BYREF
  int v11; // [rsp+54h] [rbp+Bh] BYREF
  int v12; // [rsp+58h] [rbp+Fh] BYREF
  const wchar_t *v13; // [rsp+60h] [rbp+17h] BYREF
  _QWORD *v14; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v15; // [rsp+70h] [rbp+27h]
  _BYTE v16[32]; // [rsp+78h] [rbp+2Fh] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_180378218 & 0x400000002LL) != 0
    && (qword_180378220 & 0x400000002LL) == qword_180378220 )
  {
    v10 = 0;
    v11 = *(_DWORD *)a1[2];
    v2 = *a1;
    v3 = (_QWORD *)(*a1 + 24);
    v4 = *(_QWORD *)(*a1 + 40);
    if ( *(_QWORD *)(*a1 + 48) >= 8uLL )
      v3 = (_QWORD *)*v3;
    v14 = v3;
    v5 = (int *)a1[1];
    v15 = 2 * v4;
    v12 = *v5;
    v6 = Microsoft::Diagnostics::FileInfoFilterDef::ToString(v2, v16);
    if ( *(_QWORD *)(v6 + 24) >= 8uLL )
      v6 = *(_QWORD *)v6;
    v13 = (const wchar_t *)v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v7,
      (int)&unk_180326AD0,
      v8,
      v9,
      &v13,
      (__int64)&v12,
      (__int64 *)&v14,
      (__int64)&v11,
      (__int64)&v10);
    std::wstring::_Tidy_deallocate((__int64)v16);
  }
}
