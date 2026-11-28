/*
 * XREFs of ??$?6GU?$char_traits@G@std@@PEBG@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$sub_match@PEBG@0@@Z @ 0x1803F7CE0
 * Callers:
 *     TileIconLoader::TrySubstituteUpdatedPackageInstallPath @ 0x1803FC9A8 (TileIconLoader--TrySubstituteUpdatedPackageInstallPath.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18003CBF4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     ??$?6GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YAAEAV?$basic_ostream@GU?$char_traits@G@std@@@0@AEAV10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z @ 0x1803F7D58 (--$-6GU-$char_traits@G@std@@V-$allocator@G@1@@std@@YAAEAV-$basic_ostream@GU-$char_traits@G@std@@.c)
 *     ?str@?$sub_match@PEBG@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x180400D90 (-str@-$sub_match@PEBG@std@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@2@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::operator<<<unsigned short,std::char_traits<unsigned short>,unsigned short const *>(
        __int64 a1,
        __int64 a2)
{
  __int64 v3; // rdx
  __int64 v4; // rbx
  void *v6[4]; // [rsp+28h] [rbp-30h] BYREF

  v3 = std::sub_match<unsigned short const *>::str(a2, v6);
  v4 = std::operator<<<unsigned short>(a1, v3);
  std::wstring::_Tidy(v6, 1, 0LL);
  return v4;
}
