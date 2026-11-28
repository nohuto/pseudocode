/*
 * XREFs of ?GetPathlessProcessName@GetMemoryInfoActionDef@Diagnostics@Microsoft@@CA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_SYSTEM_PROCESS_INFORMATION@@@Z @ 0x18023E8A0
 * Callers:
 *     ?DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18023CE78 (-DumpProcessInfo@GetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAVXmlWriterFacade@23@AEBU_.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800472C8 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?erase@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_K@Z @ 0x18004AC7C (-erase@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x180072D48 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B9AC8 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__m128i *__fastcall Microsoft::Diagnostics::GetMemoryInfoActionDef::GetPathlessProcessName(__m128i *a1, __int64 a2)
{
  __m128i *v3; // rcx
  __int64 v4; // rax
  __m128i v6; // [rsp+30h] [rbp-30h] BYREF
  __m128i si128; // [rsp+40h] [rbp-20h]

  if ( *(_WORD *)(a2 + 56) )
  {
    std::wstring::wstring(
      (__int64)&v6,
      *(const void **)(a2 + 64),
      (unsigned __int64)*(unsigned __int16 *)(a2 + 56) >> 1);
    v3 = &v6;
    if ( si128.m128i_i64[1] >= 8uLL )
      v3 = (__m128i *)v6.m128i_i64[0];
    v4 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v3, si128.m128i_i64[0], 0xFFFFFFFFFFFFFFFFuLL, 92);
    if ( v4 != -1 )
      std::wstring::erase(&v6, 0LL, v4 + 1);
    Microsoft::Diagnostics::Utils::String::ToLowercase(&v6);
    *a1 = v6;
    a1[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v6.m128i_i16[0] = 0;
    std::wstring::_Tidy_deallocate((__int64)&v6);
  }
  else
  {
    a1[1].m128i_i64[0] = 0LL;
    a1[1].m128i_i64[1] = 7LL;
    a1->m128i_i16[0] = 0;
    std::wstring::assign(a1->m128i_i8, L"N/A", 3uLL);
  }
  return a1;
}
