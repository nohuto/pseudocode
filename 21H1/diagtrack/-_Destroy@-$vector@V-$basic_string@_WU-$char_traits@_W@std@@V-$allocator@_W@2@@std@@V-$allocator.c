/*
 * XREFs of ?_Destroy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@0@Z @ 0x18010D370
 * Callers:
 *     ?clear@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAXXZ @ 0x1801A1760 (-clear@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801ED6D4 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Emplace_reallocate_std::basic_string_view_wchar_t_std::char_traits_wchar_t____&__::_1_::catch$0 @ 0x1802AA4D3 (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t____std--.c)
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::catch$3 @ 0x1802AA520 (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_1802AA520.c)
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Emplace_reallocate_wchar_t_const___unsigned___int64_&__::_1_::catch$1 @ 0x1802AA55E (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_1802AA55E.c)
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Emplace_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____const___::_1_::catch$0 @ 0x1802B9D3D (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_1802B9D3D.c)
 *     _std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Resize_reallocate_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t______::_1_::catch$0 @ 0x1802BEC10 (_std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wch_ea_1802BEC10.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void __fastcall std::vector<std::wstring>::_Destroy(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rbx
  unsigned __int64 v5; // rdx
  char *v6; // rcx
  const struct std::nothrow_t *v7; // rdx
  char *v8; // r8
  char *v9; // rcx

  if ( a2 != a3 )
  {
    v4 = a2;
    do
    {
      v5 = *(_QWORD *)(v4 + 24);
      if ( v5 >= 8 )
      {
        v6 = *(char **)v4;
        v7 = (const struct std::nothrow_t *)(2 * v5 + 2);
        if ( (unsigned __int64)v7 >= 0x1000 )
        {
          v8 = (char *)*((_QWORD *)v6 - 1);
          v7 = (const struct std::nothrow_t *)((char *)v7 + 39);
          v9 = (char *)(v6 - v8);
          if ( (unsigned __int64)(v9 - 8) > 0x1F )
          {
            _o__invalid_parameter_noinfo_noreturn(v9, v7);
            __debugbreak();
            JUMPOUT(0x18010D3FFLL);
          }
          v6 = v8;
        }
        operator delete(v6, v7);
      }
      *(_QWORD *)(v4 + 16) = 0LL;
      *(_QWORD *)(v4 + 24) = 7LL;
      *(_WORD *)v4 = 0;
      v4 += 32LL;
    }
    while ( v4 != a3 );
  }
}
