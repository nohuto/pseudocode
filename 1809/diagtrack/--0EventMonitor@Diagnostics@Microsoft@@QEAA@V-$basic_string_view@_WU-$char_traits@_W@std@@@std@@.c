/*
 * XREFs of ??0EventMonitor@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802183A4
 * Callers:
 *     ??$?0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@?$_Ref_count_obj@VSentinelMonitor@Diagnostics@Microsoft@@@std@@QEAA@$$QEAW4_enumerated@SentinelType@Diagnostics@Microsoft@@$$QEAK@Z @ 0x180211234 (--$-0W4_enumerated@SentinelType@Diagnostics@Microsoft@@K@-$_Ref_count_obj@VSentinelMonitor@Diagn.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180212054 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$vector@KV?$allocator@K@std@@@std@@QEAA@_KAEBKAEBV?$allocator@K@1@@Z @ 0x18015A0C4 (--0-$vector@KV-$allocator@K@std@@@std@@QEAA@_KAEBKAEBV-$allocator@K@1@@Z.c)
 *     ?Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x180218640 (-Load@EventMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::EventMonitor *__fastcall Microsoft::Diagnostics::EventMonitor::EventMonitor(
        Microsoft::Diagnostics::EventMonitor *this,
        __m128i *a2)
{
  __m128i v3; // xmm1
  char *v4; // rcx
  char *v6; // [rsp+48h] [rbp+10h] BYREF

  *(_QWORD *)this = &Microsoft::Diagnostics::EventMonitor::`vftable';
  v3 = *a2;
  v4 = (char *)this + 8;
  v6 = v4;
  *((_QWORD *)v4 + 2) = 0LL;
  *((_QWORD *)v4 + 3) = 7LL;
  *(_WORD *)v4 = 0;
  std::wstring::assign(v4, (const void *)v3.m128i_i64[0], _mm_srli_si128(v3, 8).m128i_u64[0]);
  LODWORD(v6) = 0;
  std::vector<unsigned long>::vector<unsigned long>((_QWORD *)this + 5, 4LL, &v6);
  *((_QWORD *)this + 8) = 0LL;
  *((_DWORD *)this + 18) = 0;
  Microsoft::Diagnostics::EventMonitor::Load(this);
  return this;
}
