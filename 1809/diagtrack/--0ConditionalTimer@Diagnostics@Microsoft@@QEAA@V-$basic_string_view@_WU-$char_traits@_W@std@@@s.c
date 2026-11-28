/*
 * XREFs of ??0ConditionalTimer@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@4@@Z @ 0x1800D27EC
 * Callers:
 *     ?RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6AXXZ@5@@Z @ 0x1800A10EC (-RegisterConditionalTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_W.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Tidy@?$_Func_class@X$$V@std@@IEAAXXZ @ 0x180045314 (-_Tidy@-$_Func_class@X$$V@std@@IEAAXXZ.c)
 *     ??0?$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z @ 0x18009E1E0 (--0-$function@$$A6AXXZ@std@@QEAA@$$QEAV01@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::ConditionalTimer::ConditionalTimer(__int64 a1, __m128i *a2, __int64 a3)
{
  __m128i v5; // xmm1
  __int64 v6; // rdx

  *(_QWORD *)a1 = 0LL;
  v5 = *a2;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 7LL;
  *(_WORD *)(a1 + 8) = 0;
  std::wstring::assign((char *)(a1 + 8), (const void *)v5.m128i_i64[0], _mm_srli_si128(v5, 8).m128i_u64[0]);
  *(_DWORD *)(a1 + 40) = -1;
  *(_DWORD *)(a1 + 44) = -1;
  *(_DWORD *)(a1 + 48) = -1;
  *(_DWORD *)(a1 + 52) = -1;
  *(_DWORD *)(a1 + 56) = -1;
  *(_DWORD *)(a1 + 60) = 0;
  *(_BYTE *)(a1 + 64) = 0;
  *(_QWORD *)(a1 + 72) = 0LL;
  std::function<void (void)>::function<void (void)>(a1 + 80, a3);
  std::_Func_class<void,>::_Tidy(a3, v6);
  return a1;
}
