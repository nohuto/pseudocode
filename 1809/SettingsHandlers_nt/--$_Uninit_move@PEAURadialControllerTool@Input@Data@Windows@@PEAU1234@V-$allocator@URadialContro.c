/*
 * XREFs of ??$_Uninit_move@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@U1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1801FD1DC
 * Callers:
 *     ?_Insert_n@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@URadialControllerTool@Input@Data@Windows@@@std@@@std@@@2@_KAEBURadialControllerTool@Input@Data@Windows@@@Z @ 0x180203AC0 (-_Insert_n@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTool.c)
 *     ?_Reallocate@?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@std@@IEAAX_K@Z @ 0x18020418C (-_Reallocate@-$vector@URadialControllerTool@Input@Data@Windows@@V-$allocator@URadialControllerTo.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180095060 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z @ 0x1801FDEEC (--0RadialControllerActionTriggers@Input@Data@Windows@@QEAA@$$QEAU0123@@Z.c)
 */

__int64 __fastcall std::_Uninit_move<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *,std::allocator<Windows::Data::Input::RadialControllerTool>,Windows::Data::Input::RadialControllerTool>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v5; // rdi

  if ( a1 != a2 )
  {
    v5 = a1 + 5;
    do
    {
      *(_DWORD *)a3 = *((_DWORD *)v5 - 10);
      std::wstring::wstring((_QWORD *)(a3 + 8), v5 - 4);
      std::wstring::wstring((_QWORD *)(a3 + 40), v5);
      Windows::Data::Input::RadialControllerActionTriggers::RadialControllerActionTriggers(a3 + 72, v5 + 4);
      a3 += 144LL;
      v5 += 18;
    }
    while ( v5 - 5 != a2 );
  }
  return a3;
}
