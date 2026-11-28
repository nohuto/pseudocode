/*
 * XREFs of ?NotifyPreParse@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18025C440
 * Callers:
 *     <none>
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18001CA90 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001E4F0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x1800407C0 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??$?9_WU?$char_traits@_W@std@@$00@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x18010D644 (--$-9_WU-$char_traits@_W@std@@$00@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA_NAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x18012601C (--$-9_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA_NAEBV-$basic_string@_WU-$char_traits@_W.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall Microsoft::Diagnostics::EventTranscriptManager::NotifyPreParse(__int64 a1, __m128i *a2, __m128i *a3)
{
  std::_Mutex_base *v6; // rbx
  int String; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  void **v10; // r10
  __m128i v12; // [rsp+20h] [rbp-20h] BYREF
  __m128i v13; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v6 = (std::_Mutex_base *)(a1 + 1688);
  std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 1688));
  if ( (unsigned int)Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get(a1 + 176) )
  {
    v12 = *(__m128i *)&off_1802DE3E0;
    v13 = *(__m128i *)&off_1802DE430;
    String = Microsoft::Diagnostics::Utils::Registry::GetString(
               HKEY_LOCAL_MACHINE,
               &v13,
               (unsigned __int64)&v12,
               a1 + 1768);
    if ( String < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x411,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\analysis\\eventtranscriptmanager.cpp",
        (const char *)(unsigned int)String);
      std::wstring::assign<std::wstring_view,void>(
        (void **)(a1 + 1800),
        (__m128i *)&Microsoft::Diagnostics::EventTranscriptManager::k_stagedDefaultETagValue);
    }
    v12.m128i_i64[0] = (__int64)L"utc.privacy";
    v12.m128i_i64[1] = 11LL;
    v13 = v12;
    v12 = *a2;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v12.m128i_i64, v13.m128i_i64) )
    {
      v8 = *(_QWORD *)(a1 + 1816);
      v9 = a1 + 1800;
      if ( *(_QWORD *)(a1 + 1824) >= 8uLL )
        v9 = *(_QWORD *)(a1 + 1800);
      v12.m128i_i64[0] = v9;
      v12.m128i_i64[1] = v8;
      v13 = v12;
      v12 = *a3;
      if ( std::operator!=<wchar_t,std::char_traits<wchar_t>,1>(&v12, &v13)
        || std::operator!=<wchar_t>((char *)v10, (_QWORD *)(a1 + 1768)) )
      {
        std::wstring::assign<std::wstring_view,void>(v10, a3);
        std::_Mutex_base::unlock(v6);
        return 1;
      }
    }
    std::_Mutex_base::unlock(v6);
  }
  else
  {
    std::_Mutex_base::unlock(v6);
  }
  return 0;
}
