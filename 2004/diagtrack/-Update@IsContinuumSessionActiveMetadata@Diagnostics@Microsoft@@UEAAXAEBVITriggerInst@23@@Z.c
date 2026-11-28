/*
 * XREFs of ?Update@IsContinuumSessionActiveMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1801E2A00
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180004BA4 (--$Write@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair@@@Z @ 0x1800756D0 (-GetRoutedProperty@ITriggerInst@Diagnostics@Microsoft@@QEBA_NVSelectorRoute@23@AEAUValueTypePair.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800A1760 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::IsContinuumSessionActiveMetadata::Update(
        Microsoft::Diagnostics::IsContinuumSessionActiveMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  _QWORD *v3; // rcx
  __int64 v4; // r9
  _QWORD *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  _BYTE v9[8]; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-38h] BYREF
  __m128i si128; // [rsp+48h] [rbp-28h]
  int v12; // [rsp+58h] [rbp-18h]

  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v10[0]) = 0;
  v12 = 0;
  if ( Microsoft::Diagnostics::ITriggerInst::GetRoutedProperty((__int64)a2, 4, (__int64)v10) )
  {
    v3 = v10;
    if ( si128.m128i_i64[1] >= 8uLL )
      v3 = (_QWORD *)v10[0];
    if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v3, si128.m128i_i64[0], L"1", 1LL) )
    {
      *((_BYTE *)this + 64) = v4;
    }
    else
    {
      v5 = v10;
      if ( si128.m128i_i64[1] >= 8uLL )
        v5 = (_QWORD *)v10[0];
      if ( std::_Traits_equal<std::char_traits<wchar_t>>((__int64)v5, si128.m128i_i64[0], L"2", v4) )
        *((_BYTE *)this + 64) = 0;
    }
  }
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 1026LL) )
  {
    v9[0] = *((_BYTE *)this + 64);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<1>>(
      v6,
      byte_180327DB8,
      v7,
      v8,
      (__int64)v9);
  }
  std::wstring::_Tidy_deallocate((__int64)v10);
}
