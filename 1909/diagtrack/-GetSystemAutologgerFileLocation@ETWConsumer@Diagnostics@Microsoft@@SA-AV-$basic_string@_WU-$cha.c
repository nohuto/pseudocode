/*
 * XREFs of ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801B733C
 * Callers:
 *     ?CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ @ 0x18010F458 (-CreateTopLevelAutoLoggerRegistryKey@ScenarioManager@Diagnostics@Microsoft@@SAJXZ.c)
 *     ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801B6D84 (-GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_trai.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180043160 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18004ACE4 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
_OWORD *__fastcall Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation(_OWORD *a1)
{
  void **v2; // rax
  __int64 v3; // rcx
  __int128 v5; // [rsp+38h] [rbp-9h] BYREF
  __int64 v6; // [rsp+48h] [rbp+7h]
  _OWORD *v7; // [rsp+50h] [rbp+Fh]
  __int128 v8; // [rsp+58h] [rbp+17h] BYREF
  void *Src[4]; // [rsp+68h] [rbp+27h] BYREF

  v6 = -2LL;
  v7 = a1;
  std::wstring::wstring(
    (__int64)a1,
    (const void **)&Microsoft::Diagnostics::ETWConsumer::k_dtDefaultAutoLoggerOutputLocation);
  std::wstring::wstring((__int64)Src, (const void **)&off_1802A2980);
  std::wstring::append(Src, L"\\", 1uLL);
  std::wstring::append(
    Src,
    Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName, 8).m128i_u64[0]);
  *(_QWORD *)&v5 = L"FileName";
  *((_QWORD *)&v5 + 1) = 8LL;
  v8 = v5;
  v2 = Src;
  if ( Src[3] >= (void *)8 )
    v2 = (void **)Src[0];
  *(_QWORD *)&v5 = v2;
  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)v2 + v3) );
  *((_QWORD *)&v5 + 1) = v3;
  Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v5, (const void **)&v8, a1);
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
