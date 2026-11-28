/*
 * XREFs of ?GetShortName@ETWTriggerInst@Diagnostics@Microsoft@@UEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801C5780
 * Callers:
 *     <none>
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180052CC4 (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18006935C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ETWTriggerInst::GetShortName(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rsi
  _QWORD *v5; // rax
  __m128i *FullyQualifiedName; // rax
  __m128i v7; // xmm1
  __int128 v9; // [rsp+28h] [rbp-50h] BYREF
  __int128 v10; // [rsp+38h] [rbp-40h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF
  __int128 v12; // [rsp+58h] [rbp-20h] BYREF

  v4 = *(_QWORD *)(a1 + 760) + 1LL;
  if ( v4 > *((_QWORD *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, &v9) + 1) )
  {
    FullyQualifiedName = (__m128i *)Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, &v12);
  }
  else
  {
    v5 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName(a1, &v10);
    FullyQualifiedName = (__m128i *)std::wstring_view::substr(v5, &v11, v4, 0xFFFFFFFFFFFFFFFFuLL);
  }
  v7 = *FullyQualifiedName;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((char *)a2, (const void *)v7.m128i_i64[0], _mm_srli_si128(v7, 8).m128i_u64[0]);
  return a2;
}
