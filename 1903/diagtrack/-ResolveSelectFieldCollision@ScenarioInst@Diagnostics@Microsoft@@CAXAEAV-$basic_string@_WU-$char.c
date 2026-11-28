/*
 * XREFs of ?ResolveSelectFieldCollision@ScenarioInst@Diagnostics@Microsoft@@CAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@5@VMultiSelector@EnumDetails@23@@Z @ 0x180125FB0
 * Callers:
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180121F80 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     ?BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@G@Z @ 0x180122AC4 (-BuildSelectFieldSpec@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string@_WU-$char_traits.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036C0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180040914 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??HDiagnostics@Microsoft@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$QEAV23@V?$basic_string_view@_WU?$char_traits@_W@std@@@3@@Z @ 0x1800425DC (--HDiagnostics@Microsoft@@YA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$.c)
 */

// Hidden C++ exception states: #wind=4
char *__fastcall Microsoft::Diagnostics::ScenarioInst::ResolveSelectFieldCollision(
        void **Src,
        char a2,
        const void **a3,
        char a4)
{
  char *result; // rax
  __int64 v7; // rax
  const void *v8; // rdx
  __m128i v9; // [rsp+20h] [rbp-60h] BYREF
  __int64 v10; // [rsp+30h] [rbp-50h]
  char v11[32]; // [rsp+38h] [rbp-48h] BYREF
  _BYTE v12[32]; // [rsp+58h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+88h] [rbp+8h] BYREF

  result = (char *)&retaddr;
  v10 = -2LL;
  if ( a4 )
  {
    if ( a4 != 1 )
    {
      if ( a4 == 2 )
      {
        if ( a2 )
        {
          std::wstring::wstring(v11, L",");
          v9 = *(__m128i *)a3;
          v7 = Microsoft::Diagnostics::operator+((__int64)v12, (__int64)v11, (const void **)&v9);
          v8 = (const void *)v7;
          if ( *(_QWORD *)(v7 + 24) >= 8uLL )
            v8 = *(const void **)v7;
          goto LABEL_8;
        }
      }
      else
      {
        if ( a4 != 3 )
          return result;
        if ( a2 )
        {
          std::wstring::wstring(v11, L"|");
          v9 = *(__m128i *)a3;
          v7 = Microsoft::Diagnostics::operator+((__int64)v12, (__int64)v11, (const void **)&v9);
          v8 = (const void *)v7;
          if ( *(_QWORD *)(v7 + 24) >= 8uLL )
            v8 = *(const void **)v7;
LABEL_8:
          std::wstring::append(Src, v8, *(_QWORD *)(v7 + 16));
          std::wstring::_Tidy_deallocate((__int64)v12);
          return (char *)std::wstring::_Tidy_deallocate((__int64)v11);
        }
      }
    }
  }
  else if ( a2 )
  {
    return result;
  }
  return std::wstring::assign((char *)Src, *a3, _mm_srli_si128(*(__m128i *)a3, 8).m128i_u64[0]);
}
