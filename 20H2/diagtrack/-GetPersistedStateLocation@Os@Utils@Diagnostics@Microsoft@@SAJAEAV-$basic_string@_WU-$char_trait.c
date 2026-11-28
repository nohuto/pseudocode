/*
 * XREFs of ?GetPersistedStateLocation@Os@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@1W4_STATE_LOCATION_TYPE@@@Z @ 0x180095678
 * Callers:
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18009405C (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800D40A4 (-GetMutableDataCollectionRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU.c)
 *     ?GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180267E64 (-GetMutablePrivacyRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180031294 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180046FF0 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??A?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEA_W_K@Z @ 0x1800959E8 (--A-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEA_W_K@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800D32A0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetPersistedStateLocation(
        __int64 Src,
        __m128i *a2,
        __m128i *a3,
        __int64 a4)
{
  NTSTATUS PersistedStateLocation; // edi
  __int64 v8; // rax
  int v9; // esi
  ULONG BufferLengthIn; // r15d
  WCHAR *v11; // r12
  const WCHAR *v12; // rax
  const WCHAR *v13; // rdi
  const WCHAR *v14; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  __int64 v18; // r9
  int TargetPath; // [rsp+20h] [rbp-A8h]
  ULONG BufferLengthOut; // [rsp+40h] [rbp-88h] BYREF
  char *v22[4]; // [rsp+48h] [rbp-80h] BYREF
  char *v23[4]; // [rsp+68h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  PersistedStateLocation = -2147483643;
  v8 = 2 * a3->m128i_i64[1] + 2;
  v9 = 0;
  for ( BufferLengthOut = 2 * a3->m128i_i32[2] + 2; PersistedStateLocation == -2147483643; LODWORD(v8) = BufferLengthOut )
  {
    std::wstring::resize((char *)Src, (unsigned __int64)(unsigned int)v8 >> 1, (__int64)a3, a4);
    BufferLengthIn = BufferLengthOut;
    v11 = (WCHAR *)std::wstring::operator[](Src, 0LL);
    v12 = (const WCHAR *)std::wstring::wstring(v23, a3);
    v13 = v12;
    if ( *((_QWORD *)v12 + 3) >= 8uLL )
      v13 = *(const WCHAR **)v12;
    v14 = (const WCHAR *)std::wstring::wstring(v22, a2);
    if ( *((_QWORD *)v14 + 3) >= 8uLL )
      v14 = *(const WCHAR **)v14;
    PersistedStateLocation = RtlGetPersistedStateLocation(
                               v14,
                               0LL,
                               v13,
                               LocationTypeRegistry,
                               v11,
                               BufferLengthIn,
                               &BufferLengthOut);
    std::wstring::_Tidy_deallocate(v22);
    std::wstring::_Tidy_deallocate(v23);
    if ( (unsigned int)++v9 >= 3 )
      break;
  }
  v15 = Src;
  if ( *(_QWORD *)(Src + 24) >= 8uLL )
    v15 = *(_QWORD *)Src;
  v16 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v15, *(_QWORD *)(Src + 16), 0LL, 0);
  std::wstring::resize((char *)Src, v16, v17, v18);
  if ( PersistedStateLocation >= 0 )
    return 0LL;
  else
    return wil::details::in1diag3::Return_NtStatus(
             retaddr,
             (void *)0xABB,
             (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\OsUtils.h",
             (const char *)(unsigned int)PersistedStateLocation,
             TargetPath);
}
