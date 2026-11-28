/*
 * XREFs of ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021B550
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180038DE0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x18005570C (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x1800B1F9C (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifyPreParse(__int64 a1, __int128 *a2, char **a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  __int64 v8; // rsi
  __int64 v9; // rdi
  char *v10; // r8
  __m128i v11; // xmm1
  char *v12; // r8
  char *v13; // rcx
  char v14; // di
  int v15; // eax
  __int128 v17; // [rsp+30h] [rbp-20h] BYREF
  __int128 v18; // [rsp+40h] [rbp-10h] BYREF

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 1528);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 1528));
  if ( v7 )
    std::_Throw_C_error(v7);
  if ( !(unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 80) )
    goto LABEL_16;
  v17 = *(_OWORD *)&off_180295900;
  v18 = *(_OWORD *)&off_180295970;
  v8 = a1 + 1608;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              HKEY_LOCAL_MACHINE,
              &v18,
              (const void **)&v17,
              (_OWORD *)(a1 + 1608)) < 0 )
    std::wstring::assign(
      (char *)(a1 + 1640),
      Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue,
      _mm_srli_si128(*(__m128i *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue, 8).m128i_u64[0]);
  *(_QWORD *)&v17 = L"utc.privacy";
  *((_QWORD *)&v17 + 1) = 11LL;
  v18 = v17;
  v17 = *a2;
  if ( Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v17, (__int64)&v18) )
    goto LABEL_16;
  v9 = a1 + 1640;
  v10 = (char *)v9;
  if ( *(_QWORD *)(v9 + 24) >= 8uLL )
    v10 = *(char **)v9;
  v11 = *(__m128i *)a3;
  if ( !std::_Traits_equal<std::char_traits<wchar_t>>(
          *a3,
          _mm_srli_si128(*(__m128i *)a3, 8).m128i_i64[0],
          v10,
          *(_QWORD *)(v9 + 16)) )
    goto LABEL_15;
  v12 = (char *)v8;
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
    v12 = *(char **)v8;
  v13 = (char *)v9;
  if ( *(_QWORD *)(v9 + 24) >= 8uLL )
    v13 = *(char **)v9;
  if ( std::_Traits_equal<std::char_traits<wchar_t>>(v13, *(_QWORD *)(v9 + 16), v12, *(_QWORD *)(v8 + 16)) )
  {
LABEL_16:
    v14 = 0;
  }
  else
  {
LABEL_15:
    std::wstring::assign((char *)v9, (const void *)v11.m128i_i64[0], _mm_srli_si128(v11, 8).m128i_u64[0]);
    v14 = 1;
  }
  v15 = _Mtx_unlock(v6);
  if ( v15 )
    std::_Throw_C_error(v15);
  return v14;
}
