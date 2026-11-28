/*
 * XREFs of ??$_Buynode@AEAPEBGV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@1@AEAPEBG$$QEAV?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@1@@Z @ 0x1801A75E0
 * Callers:
 *     ?AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801A2700 (-AddAppToCustomizedUI@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPE.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@PEAX@2@XZ @ 0x180199F90 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$alloca_ea_180199F90.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>::_Buynode<unsigned short const * &,std::vector<Windows::Data::Input::RadialControllerTool>>(
        _QWORD *a1,
        char **a2,
        _QWORD *a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  char *v7; // rdx
  unsigned __int64 v8; // r8
  _RTL_AVL_TABLE *v9; // rcx
  _QWORD *result; // rax
  void *v11; // [rsp+58h] [rbp+10h]

  v5 = std::_Tree_buy<std::pair<std::wstring const,std::vector<Windows::Data::Input::RadialControllerTool>>>::_Buynode0(a1);
  v6 = v5;
  v11 = v5;
  *((_WORD *)v5 + 12) = 0;
  v7 = *a2;
  v5[7] = 7LL;
  v5[6] = 0LL;
  *((_WORD *)v5 + 16) = 0;
  if ( *(_WORD *)v7 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&v7[2 * v8] );
  }
  else
  {
    v8 = 0LL;
  }
  try
  {
    std::wstring::assign((void **)v5 + 4, v7, v8);
    v6[8] = 0LL;
    v6[9] = 0LL;
    v6[10] = 0LL;
    v6[8] = *a3;
    v6[9] = a3[1];
    v6[10] = a3[2];
    *a3 = 0LL;
    a3[1] = 0LL;
    a3[2] = 0LL;
    result = v6;
  }
  catch ( ... )
  {
    std::_Wrap_alloc<std::allocator<enum PRECISIONTOUCHPAD_ADVANCED_SLIDE_ACTION>>::deallocate(v9, v11);
    throw;
  }
  return result;
}
