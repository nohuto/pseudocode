/*
 * XREFs of std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Resize__lambda_17fec63c7ba393d0e0c7461f84718d4c___ @ 0x180121420
 * Callers:
 *     ?AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180121DF0 (-AddSelectedTriggerValue@ScenarioInst@Diagnostics@Microsoft@@AEAAXUSelectFieldDirective@23@V-$ba.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??_G?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAPEAXI@Z @ 0x180039DF4 (--_G-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAPEAXI@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Calculate_growth@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEBA_K_K@Z @ 0x180044FD4 (-_Calculate_growth@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirecti.c)
 *     ?_Change_array@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXQEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@_K1@Z @ 0x18004500C (-_Change_array@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::vector_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____std::allocator_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_______::_Resize__lambda_17fec63c7ba393d0e0c7461f84718d4c___(
        char **a1,
        unsigned __int64 a2)
{
  __int64 v4; // rdi
  unsigned __int64 v5; // rsi
  size_t v6; // rcx
  unsigned __int64 v7; // r9
  char *v8; // r13
  __int64 v9; // rdi
  unsigned __int64 j; // r15
  char *v11; // r8
  _QWORD *v12; // rdx
  signed __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned __int64 v15; // rbx
  __int64 v16; // rbx
  __int64 i; // rsi
  __int64 v18; // [rsp+90h] [rbp+8h]
  unsigned __int64 v19; // [rsp+98h] [rbp+10h]

  v4 = (__int64)a1[1];
  v5 = (v4 - (__int64)*a1) >> 5;
  if ( a2 <= (a1[2] - *a1) >> 5 )
  {
    if ( a2 <= v5 )
    {
      if ( a2 != v5 )
      {
        v16 = (__int64)&(*a1)[32 * a2];
        for ( i = v16; i != v4; i += 32LL )
          std::wstring::`scalar deleting destructor'(i);
        a1[1] = (char *)v16;
      }
    }
    else
    {
      v15 = a2 - v5;
      if ( a2 != v5 )
      {
        do
        {
          std::wstring::wstring(v4);
          v4 += 32LL;
          --v15;
        }
        while ( v15 );
      }
      a1[1] = (char *)v4;
    }
  }
  else
  {
    if ( a2 > 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v19 = std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Calculate_growth(
            a1,
            a2);
    v6 = 32 * v19;
    if ( v19 > v7 )
      v6 = -1LL;
    v8 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v6);
    v9 = (__int64)&v8[32 * v5];
    try
    {
      for ( j = a2 - v5; j; --j )
      {
        std::wstring::wstring(v9);
        v9 += 32LL;
      }
      v18 = v9;
      v11 = a1[1];
      if ( *a1 != v11 )
      {
        v12 = v8 + 24;
        v13 = *a1 - v8;
        do
        {
          *(v12 - 1) = 0LL;
          *v12 = 0LL;
          *(_OWORD *)(v12 - 3) = *(_OWORD *)((char *)v12 + v13 - 24);
          *(_OWORD *)(v12 - 1) = *(_OWORD *)((char *)v12 + v13 - 8);
          *(_QWORD *)((char *)v12 + v13 - 8) = 0LL;
          *(_QWORD *)((char *)v12 + v13) = 7LL;
          *(_WORD *)((char *)v12 + v13 - 24) = 0;
          v12 += 4;
        }
        while ( (char *)v12 + v13 - 24 != v11 );
      }
      std::vector<std::wstring>::_Change_array(a1, v8, a2, v19);
    }
    catch ( ... )
    {
      std::vector<std::wstring>::_Destroy(v14, (__int64)&v8[32 * v5], v18);
      std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)(32 * v19));
      throw;
    }
  }
}
