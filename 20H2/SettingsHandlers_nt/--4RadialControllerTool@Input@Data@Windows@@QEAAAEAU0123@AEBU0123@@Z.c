/*
 * XREFs of ??4RadialControllerTool@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1801AA35C
 * Callers:
 *     ?RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBGH@Z @ 0x1801A505C (-RemoveCustomToolFromApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAA.c)
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x1801B7834 (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014EE8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1801A57D4 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 */

__int64 __fastcall Windows::Data::Input::RadialControllerTool::operator=(__int64 a1, __int64 a2)
{
  void **v4; // rcx
  void **v5; // rdx

  *(_DWORD *)a1 = *(_DWORD *)a2;
  v4 = (void **)(a1 + 8);
  v5 = (void **)(a2 + 8);
  if ( v4 != v5 )
    std::wstring::assign(v4, v5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  if ( a1 + 40 != a2 + 40 )
    std::wstring::assign((void **)(a1 + 40), (void **)(a2 + 40), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::vector<int>::operator=(a1 + 72, (const void **)(a2 + 72));
  std::vector<int>::operator=(a1 + 96, (const void **)(a2 + 96));
  std::vector<int>::operator=(a1 + 120, (const void **)(a2 + 120));
  return a1;
}
