/*
 * XREFs of ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x18004500C
 * Callers:
 *     ??$_Emplace_reallocate@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18003F7F4 (--$_Emplace_reallocate@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@@-$vector@V-$basic_st.c)
 *     ??$_Emplace_reallocate@PEB_WAEA_K@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAPEB_WAEA_K@Z @ 0x180071B7C (--$_Emplace_reallocate@PEB_WAEA_K@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator.c)
 *     ??$_Emplace_reallocate@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@AEBV21@@Z @ 0x1800A3844 (--$_Emplace_reallocate@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$ve.c)
 *     ??$_Emplace_reallocate@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@QEAAPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@QEAV21@$$QEAV21@@Z @ 0x1800A3CB0 (--$_Emplace_reallocate@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@-$vecto.c)
 *     std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Resize__lambda_17fec63c7ba393d0e0c7461f84718d4c___ @ 0x180121420 (std--vector_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t____std--a.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??_G?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAPEAXI@Z @ 0x180039DF4 (--_G-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::vector<std::wstring>::_Change_array(char **a1, char *a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  char *v9; // r14

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    if ( v4 != v9 )
    {
      do
      {
        std::wstring::`scalar deleting destructor'((__int64)v4);
        v4 += 32;
      }
      while ( v4 != v9 );
      v4 = *a1;
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)((a1[2] - v4) & 0xFFFFFFFFFFFFFFE0uLL));
  }
  *a1 = a2;
  a1[1] = &a2[32 * a3];
  a1[2] = &a2[32 * a4];
}
