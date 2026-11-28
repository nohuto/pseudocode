/*
 * XREFs of _lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator() @ 0x180145CC8
 * Callers:
 *     ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800B8BC0 (-IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 *     wil::details::lambda_call__lambda_13bffe04ab2cc84e16a10639d7c79c26___::_lambda_call__lambda_13bffe04ab2cc84e16a10639d7c79c26___ @ 0x180152428 (wil--details--lambda_call__lambda_13bffe04ab2cc84e16a10639d7c79c26___--_lambda_call__lambda_13bf.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44@Z @ 0x180002BAC (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@-$_tlgWriteTempla.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18012F0B0 (-ToString@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

void __fastcall lambda_13bffe04ab2cc84e16a10639d7c79c26_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  int *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // [rsp+50h] [rbp+7h] BYREF
  int v14; // [rsp+54h] [rbp+Bh] BYREF
  int v15; // [rsp+58h] [rbp+Fh] BYREF
  const wchar_t *v16; // [rsp+60h] [rbp+17h] BYREF
  _QWORD *v17; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v18; // [rsp+70h] [rbp+27h]
  char *v19[4]; // [rsp+78h] [rbp+2Fh] BYREF

  if ( *(_DWORD *)&CallbackContext > 5u
    && (qword_18037D248 & 0x400000002LL) != 0
    && (qword_18037D250 & 0x400000002LL) == qword_18037D250 )
  {
    v13 = 0;
    v14 = **(_DWORD **)(a1 + 16);
    v5 = *(_QWORD *)a1;
    v6 = (_QWORD *)(*(_QWORD *)a1 + 24LL);
    v7 = *(_QWORD *)(*(_QWORD *)a1 + 40LL);
    if ( *(_QWORD *)(*(_QWORD *)a1 + 48LL) >= 8uLL )
      v6 = (_QWORD *)*v6;
    v17 = v6;
    v8 = *(int **)(a1 + 8);
    v18 = 2 * v7;
    v15 = *v8;
    v9 = Microsoft::Diagnostics::RegistryKeyFilterDef::ToString(v5, (__int64)v19, a1, a4);
    if ( *(_QWORD *)(v9 + 24) >= 8uLL )
      v9 = *(_QWORD *)v9;
    v16 = (const wchar_t *)v9;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v10,
      (int)&unk_18032AA9D,
      v11,
      v12,
      &v16,
      (__int64)&v15,
      (__int64 *)&v17,
      (__int64)&v14,
      (__int64)&v13);
    std::wstring::_Tidy_deallocate(v19);
  }
}
