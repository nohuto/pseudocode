/*
 * XREFs of ?GetAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801B70B4
 * Callers:
 *     ?EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801B6208 (-EtlProcessingThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180037C74 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180038DE0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801115C8 (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801B761C (-GetSystemAutologgerFileLocation@ETWConsumer@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$cha.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::GetAutologgerFileLocation(__int64 a1)
{
  void **v2; // rcx
  __int64 v3; // rax
  __int64 SystemAutologgerFileLocation; // rax
  __int128 v6; // [rsp+38h] [rbp-19h] BYREF
  __int64 v7; // [rsp+48h] [rbp-9h]
  __int64 v8; // [rsp+50h] [rbp-1h]
  void *Src[4]; // [rsp+58h] [rbp+7h] BYREF
  _OWORD v10[2]; // [rsp+78h] [rbp+27h] BYREF

  v7 = -2LL;
  v8 = a1;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_WORD *)a1 = 0;
  Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath((__int64 *)Src);
  std::wstring::append(
    Src,
    Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName,
    _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::ETWConsumer::k_dtAutoLoggerSessionName, 8).m128i_u64[0]);
  *(_QWORD *)&v6 = L"FileName";
  *((_QWORD *)&v6 + 1) = 8LL;
  v10[0] = v6;
  v2 = Src;
  if ( Src[3] >= (void *)8 )
    v2 = (void **)Src[0];
  *(_QWORD *)&v6 = v2;
  v3 = -1LL;
  do
    ++v3;
  while ( *((_WORD *)v2 + v3) );
  *((_QWORD *)&v6 + 1) = v3;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              &v6,
              (const void **)v10,
              (_OWORD *)a1) < 0 )
  {
    SystemAutologgerFileLocation = Microsoft::Diagnostics::ETWConsumer::GetSystemAutologgerFileLocation(v10);
    std::wstring::operator=((_OWORD *)a1, SystemAutologgerFileLocation);
    std::wstring::_Tidy_deallocate((__int64)v10);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
  return a1;
}
