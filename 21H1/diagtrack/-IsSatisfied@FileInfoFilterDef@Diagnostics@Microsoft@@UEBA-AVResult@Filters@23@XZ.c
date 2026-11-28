/*
 * XREFs of ?IsSatisfied@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x180204D60
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@AEBU_tlgWrapperBinary@@44@Z @ 0x180002BAC (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@U_tlgWrapperBinary@@U2@U2@@-$_tlgWriteTempla.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180023828 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$cha.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x1800410E8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x1800414A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVResult@Filters@23@AEAK@Z @ 0x18011B7D8 (-IsSatisfiedInternal@FileInfoFilterDef@Diagnostics@Microsoft@@IEBAJV-$basic_string_view@_WU-$cha.c)
 *     ?ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801364F0 (-ToString@FileInfoFilterDef@Diagnostics@Microsoft@@UEBA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfied(__int64 a1, int *a2)
{
  _QWORD *v4; // rax
  int v5; // r8d
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v13; // [rsp+50h] [rbp-29h] BYREF
  int v14; // [rsp+54h] [rbp-25h] BYREF
  int v15; // [rsp+58h] [rbp-21h] BYREF
  __m128i v16; // [rsp+60h] [rbp-19h] BYREF
  __m128i v17; // [rsp+70h] [rbp-9h] BYREF
  _QWORD Src[4]; // [rsp+80h] [rbp+7h] BYREF
  _OWORD v19[2]; // [rsp+A0h] [rbp+27h] BYREF

  std::wstring::wstring((__int64)Src, a1 + 56);
  Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)Src, 1);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(Src);
  *a2 = 0;
  v4 = Src;
  if ( Src[3] >= 8uLL )
    v4 = (_QWORD *)Src[0];
  v16.m128i_i64[0] = (__int64)v4;
  v16.m128i_i64[1] = Src[2];
  v17 = v16;
  Microsoft::Diagnostics::FileInfoFilterDef::IsSatisfiedInternal(a1, &v17, a2, (DWORD *)&v13);
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x400000008LL) )
  {
    v14 = 0;
    v15 = v5;
    v6 = *(_QWORD *)(a1 + 40);
    v7 = (_QWORD *)(a1 + 24);
    if ( *(_QWORD *)(a1 + 48) >= 8uLL )
      v7 = (_QWORD *)*v7;
    v17.m128i_i64[0] = (__int64)v7;
    v17.m128i_i16[4] = 2 * v6;
    v13 = *a2;
    v8 = Microsoft::Diagnostics::FileInfoFilterDef::ToString(a1, v19);
    if ( v8[3] >= 8uLL )
      v8 = (_QWORD *)*v8;
    v16.m128i_i64[0] = (__int64)v8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>,_tlgWrapperBinary,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v9,
      (int)&unk_18032A4BA,
      v10,
      v11,
      (const wchar_t **)&v16,
      (__int64)&v13,
      v17.m128i_i64,
      (__int64)&v15,
      (__int64)&v14);
    std::wstring::_Tidy_deallocate((__int64)v19);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a2;
}
