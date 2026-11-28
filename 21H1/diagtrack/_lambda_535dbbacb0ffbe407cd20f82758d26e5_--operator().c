/*
 * XREFs of _lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator() @ 0x180144F50
 * Callers:
 *     ?GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUReadResult@23@AEAPEAVTenant@23@@Z @ 0x1800B786C (-GetDataByLatency@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEBA_NVTriggerLatency@23@_NV-$basi.c)
 *     wil::details::lambda_call__lambda_535dbbacb0ffbe407cd20f82758d26e5___::_lambda_call__lambda_535dbbacb0ffbe407cd20f82758d26e5___ @ 0x180144F30 (wil--details--lambda_call__lambda_535dbbacb0ffbe407cd20f82758d26e5___--_lambda_call__lambda_535d.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800053A0 (--$Write@U-$_tlgWrapperByVal@$00@@U1@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteT.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall lambda_535dbbacb0ffbe407cd20f82758d26e5_::operator()(__int64 a1)
{
  _BYTE *result; // rax
  __int64 v3; // rcx
  __m128i *v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rcx
  const wchar_t *v8; // rax
  char v9; // [rsp+50h] [rbp+17h] BYREF
  char v10; // [rsp+51h] [rbp+18h] BYREF
  _BYTE v11[2]; // [rsp+52h] [rbp+19h] BYREF
  int v12; // [rsp+54h] [rbp+1Bh] BYREF
  const wchar_t *v13[2]; // [rsp+58h] [rbp+1Fh] BYREF
  void *v14[4]; // [rsp+68h] [rbp+2Fh] BYREF

  result = *(_BYTE **)a1;
  if ( **(_BYTE **)a1 )
  {
    if ( *(_DWORD *)&CallbackContext )
    {
      if ( (qword_180378218 & 0x1020) != 0 )
      {
        result = (_BYTE *)(qword_180378220 & 0x1020);
        if ( result == (_BYTE *)qword_180378220 )
        {
          std::wstring::wstring(v14, (__m128i *)&off_1802D7F80);
          v3 = **(_QWORD **)(a1 + 8);
          if ( v3 )
          {
            v4 = (__m128i *)(*(__int64 (__fastcall **)(__int64, const wchar_t **))(*(_QWORD *)v3 + 24LL))(v3, v13);
            std::wstring::assign<std::wstring_view,void>(v14, v4);
          }
          if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4128LL) )
          {
            v7 = *(_QWORD *)(a1 + 32);
            v12 = *(_DWORD *)(v7 + 116);
            v9 = *(_BYTE *)(v7 + 129);
            v8 = (const wchar_t *)v14;
            if ( v14[3] >= (void *)8 )
              v8 = (const wchar_t *)v14[0];
            v13[0] = v8;
            v10 = **(_BYTE **)(a1 + 24);
            v11[0] = **(_BYTE **)(a1 + 16);
            LOBYTE(v7) = v11[0];
            _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>>(
              v7,
              byte_18031F245,
              v5,
              v6,
              (__int64)v11,
              (__int64)&v10,
              v13,
              (__int64)&v9,
              (__int64)&v12);
          }
          return (_BYTE *)std::wstring::_Tidy_deallocate((__int64)v14);
        }
      }
    }
  }
  return result;
}
