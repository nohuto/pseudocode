/*
 * XREFs of ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x180105768
 * Callers:
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18006C21C (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180104154 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180264E54 (-GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800677E0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x1800B959C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??A?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x180105AD8 (--A-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18011DA30 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(__int64 Src, __m128i *a2, __m128i *a3)
{
  NTSTATUS PersistedStateLocation; // edi
  __int64 v7; // rax
  int v8; // esi
  ULONG BufferLengthIn; // r15d
  WCHAR *v10; // r12
  const WCHAR *v11; // rax
  const WCHAR *v12; // rdi
  const WCHAR *v13; // rax
  __int64 v14; // rcx
  unsigned __int64 v15; // rax
  int TargetPath; // [rsp+20h] [rbp-A8h]
  ULONG BufferLengthOut; // [rsp+40h] [rbp-88h] BYREF
  _QWORD v19[4]; // [rsp+48h] [rbp-80h] BYREF
  _QWORD v20[4]; // [rsp+68h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  PersistedStateLocation = -2147483643;
  v7 = 2 * a3->m128i_i64[1] + 2;
  v8 = 0;
  for ( BufferLengthOut = 2 * a3->m128i_i32[2] + 2; PersistedStateLocation == -2147483643; LODWORD(v7) = BufferLengthOut )
  {
    std::wstring::resize((char *)Src, (unsigned __int64)(unsigned int)v7 >> 1);
    BufferLengthIn = BufferLengthOut;
    v10 = (WCHAR *)std::wstring::operator[](Src, 0LL);
    v11 = (const WCHAR *)std::wstring::wstring(v20, a3);
    v12 = v11;
    if ( *((_QWORD *)v11 + 3) >= 8uLL )
      v12 = *(const WCHAR **)v11;
    v13 = (const WCHAR *)std::wstring::wstring(v19, a2);
    if ( *((_QWORD *)v13 + 3) >= 8uLL )
      v13 = *(const WCHAR **)v13;
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               v13,
                               0LL,
                               v12,
                               LocationTypeRegistry,
                               v10,
                               BufferLengthIn,
                               &BufferLengthOut);
    std::wstring::_Tidy_deallocate((__int64)v19);
    std::wstring::_Tidy_deallocate((__int64)v20);
    if ( (unsigned int)++v8 >= 3 )
      break;
  }
  v14 = Src;
  if ( *(_QWORD *)(Src + 24) >= 8uLL )
    v14 = *(_QWORD *)Src;
  v15 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v14, *(_QWORD *)(Src + 16), 0LL, 0);
  std::wstring::resize((char *)Src, v15);
  if ( PersistedStateLocation >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xAD9,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)PersistedStateLocation,
             TargetPath);
}
