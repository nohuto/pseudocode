/*
 * XREFs of ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18020B4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180042BA4 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180064754 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800C5850 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifyPreParse(__int64 a1, __m128i *a2, __m128i *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  char v8; // si
  unsigned __int16 *v9; // r8
  __m128i v10; // xmm1
  __int64 *v11; // r11
  unsigned __int16 *v12; // r8
  __int64 v13; // rcx
  int v14; // eax
  __m128i v16; // [rsp+30h] [rbp-20h] BYREF
  __m128i v17; // [rsp+40h] [rbp-10h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1304);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 1304));
  if ( v7 )
    std::_Throw_C_error(v7);
  if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 80) )
    goto LABEL_16;
  v16 = *(__m128i *)&off_180271960;
  v17 = *(__m128i *)&off_1802719A0;
  v8 = 1;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              (__int128 *)v17.m128i_i8,
              &v16,
              (_OWORD *)(a1 + 1384)) < 0 )
    std::wstring::assign(
      (char *)(a1 + 1416),
      Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue,
      1uLL);
  v16.m128i_i64[0] = (__int64)L"utc.privacy";
  v16.m128i_i64[1] = 11LL;
  v17 = v16;
  v16 = *a2;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v16, &v17) )
    goto LABEL_16;
  v9 = (unsigned __int16 *)(a1 + 1416);
  if ( *(_QWORD *)(a1 + 1440) >= 8uLL )
    v9 = *(unsigned __int16 **)(a1 + 1416);
  v10 = *a3;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
          a3->m128i_i64[0],
          _mm_srli_si128(*a3, 8).m128i_i64[0],
          v9,
          *(_QWORD *)(a1 + 1432)) )
    goto LABEL_15;
  v12 = (unsigned __int16 *)(a1 + 1384);
  if ( *(_QWORD *)(a1 + 1408) >= 8uLL )
    v12 = *(unsigned __int16 **)(a1 + 1384);
  v13 = (__int64)v11;
  if ( (unsigned __int64)v11[3] >= 8 )
    v13 = *v11;
  if ( std::_Traits_equal<std::char_traits<wchar_t>>(v13, v11[2], v12, *(_QWORD *)(a1 + 1400)) )
LABEL_16:
    v8 = 0;
  else
LABEL_15:
    std::wstring::assign((char *)v11, (const void *)v10.m128i_i64[0], _mm_srli_si128(v10, 8).m128i_u64[0]);
  v14 = _Mtx_unlock(v6);
  if ( v14 )
    std::_Throw_C_error(v14);
  return v8;
}
