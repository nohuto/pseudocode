/*
 * XREFs of ?str@?$basic_stringbuf@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800BF810
 * Callers:
 *     _lambda_0e8545ec0d512460be61997886e6df94_::operator() @ 0x180025E78 (_lambda_0e8545ec0d512460be61997886e6df94_--operator().c)
 *     ?GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800AD9F8 (-GetFullName@SettingsEndpoint@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z @ 0x180134E6C (-ResetDatabase@ScenariosSqliteTable@Diagnostics@Microsoft@@AEAAXJVResetType@EnumDetails@23@@Z.c)
 *     ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18024BC0C (-DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV-$unique_any_t@V-$unique_storage@U-$hand.c)
 *     __lambda_44ddb84c4212cc36f1ae1ca202fc33d6_::operator()_::_1_::catch$15 @ 0x180256487 (__lambda_44ddb84c4212cc36f1ae1ca202fc33d6_--operator()_--_1_--catch$15.c)
 *     ?ArchitectureToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4ProcessorArchitecture@System@Windows@winrt@@@Z @ 0x180256B24 (-ArchitectureToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$.c)
 *     ?SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBW4PackageSignatureKind@ApplicationModel@Windows@winrt@@@Z @ 0x180257FD4 (-SignatureKindToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-.c)
 *     ?VersionToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBUPackageVersion@ApplicationModel@Windows@winrt@@@Z @ 0x1802582BC (-VersionToString@GetAppxPackageActionDef@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_.c)
 *     _Microsoft::Diagnostics::GetAppxPackageActionDef::WriteDependencies_::_1_::catch$26 @ 0x1802585B6 (_Microsoft--Diagnostics--GetAppxPackageActionDef--WriteDependencies_--_1_--catch$26.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 */

_OWORD *__fastcall std::wstringbuf::str(__int64 a1, _OWORD *a2)
{
  unsigned __int64 v4; // rbx
  __int64 v5; // rbx
  const void *v6; // rax
  unsigned __int64 v7; // r8
  __m128i v8; // xmm1
  __int64 v9; // rbx
  __int64 v10; // rdi
  __m128i si128; // xmm1
  __int128 v13; // [rsp+20h] [rbp-30h] BYREF
  __m128i v14; // [rsp+30h] [rbp-20h]

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 || !std::wstreambuf::pptr(a1) )
  {
    if ( (*(_BYTE *)(a1 + 112) & 4) != 0 || !std::wstreambuf::gptr(a1) )
    {
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v13) = 0;
      *a2 = v13;
      a2[1] = si128;
      goto LABEL_11;
    }
    v9 = std::wstreambuf::eback(a1);
    v10 = (std::wstreambuf::egptr(a1) - v9) >> 1;
    v6 = (const void *)std::wstreambuf::eback(a1);
    v7 = v10;
  }
  else
  {
    v4 = *(_QWORD *)(a1 + 104);
    if ( v4 < std::wstreambuf::pptr(a1) )
      v4 = std::wstreambuf::pptr(a1);
    v5 = (__int64)(v4 - std::wstreambuf::pbase(a1)) >> 1;
    v6 = (const void *)std::wstreambuf::pbase(a1);
    v7 = v5;
  }
  std::wstring::wstring((__int64)&v13, v6, v7);
  v8 = v14;
  *a2 = v13;
  a2[1] = v8;
LABEL_11:
  v14 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13) = 0;
  std::wstring::_Tidy_deallocate((__int64)&v13);
  return a2;
}
